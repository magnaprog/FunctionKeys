// Copyright (c) 2026 Kevin Lee. Licensed under the GNU GPL v3. See LICENSE.

// Tells programs about the Fn keys that the ASUS firmware handles itself or leaves to a program.
#include "Firmware.h"

class UX582FunctionKeys : public IOService {
    OSDeclareDefaultStructors(UX582FunctionKeys)
public:
    IOService *probe(IOService *provider, SInt32 *score) override {
        return Firmware::matches(provider) ? IOService::probe(provider, score) : nullptr;
    }
    bool start(IOService *provider) override {
        if (!IOService::start(provider)) return false;
        registerService();
        return true;
    }
    // The keyboard table reports a handled key by its own number. AsusSMC only reads its queue on 0xFF.
    IOReturn message(UInt32 type, IOService *provider, void *argument) override {
        if (type != kIOACPIMessageDeviceNotification || !argument) return IOService::message(type, provider, argument);
        const uint32_t key = *static_cast<uint32_t *>(argument);
        // ScreenPad, touchpad, camera, MyASUS, Fn lock on and off. FanControl has the fan key.
        if (key == 0x6A || key == 0x6B || key == 0x85 || key == 0x86 || key == 0x4E || key == 0x4F) tell(this, key);
        return kIOReturnSuccess;
    }
};
OSDefineMetaClassAndStructors(UX582FunctionKeys, IOService)
