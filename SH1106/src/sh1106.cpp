#include "sh1106.h"

sh1106::sh1106(const std::string &spiDev, const std::string &a0GpioPath)
    :spiHwd(spiDev), pinA0(a0GpioPath)
{

}

//1) Set Lower Column Address
void sh1106::setLowColumnAddress(const uint8_t val) {
    
}

//2) Set Higher Column Address:
void sh1106::setHigherColumnAddress(const uint8_t val) {

}

//3) Set Pump voltage value
void sh1106::setPumpVoltage_6_4V(void) {
    //A0 must be Low
    pinA0.turnOff();
    
    //Hardcode the values for now
    const uint8_t cmd = static_cast<uint8_t> (cmdSetPumpVol);
    spiHwd.write(&cmd, 1);

    //Revert to initial state
    pinA0.turnOn();
}

void sh1106::setPumpVoltage_7_4V(void) {
    //A0 must be Low
    pinA0.turnOff();
    
    //Hardcode the values for now
    const uint8_t cmd = static_cast<uint8_t> (cmdSetPumpVol | 0x01);
    spiHwd.write(&cmd, 1);

    //Revert to initial state
    pinA0.turnOn();
}

void sh1106::setPumpVoltage_8V(void) {
    //A0 must be Low
    pinA0.turnOff();
    
    //Hardcode the values for now
    const uint8_t cmd = static_cast<uint8_t> (cmdSetPumpVol | 0x02);
    spiHwd.write(&cmd, 1);

    //Revert to initial state
    pinA0.turnOn();
}

void sh1106::setPumpVoltage_9V(void) {
    //A0 must be Low
    pinA0.turnOff();
    
    //Hardcode the values for now
    const uint8_t cmd = static_cast<uint8_t> (cmdSetPumpVol | 0x03);
    spiHwd.write(&cmd, 1);

    //Revert to initial state
    pinA0.turnOn();
}

//4) Set Display Start Line
void sh1106::setDisplayStartLine(const uint8_t val) {
    if(val <= 63) {
        //A0 must be Low
        pinA0.turnOff();

        const uint8_t cmd = static_cast<uint8_t> (cmdSetDisplatStLine | val);
        spiHwd.write(&cmd, 1);

        //Revert to initial state
        pinA0.turnOn();
    }
}

//5) set Constrast
void sh1106::setContrast(const uint8_t value) {
    //A0 must be Low
    pinA0.turnOff();

    uint8_t cmd[2];;
    cmd[0] = static_cast<uint8_t> (cmdSetContrastControlMode);
    cmd[1] = value; 
    spiHwd.write(cmd, 2);

    //Revert to initial state
    pinA0.turnOn();
}

//6) set segment Re-map
void sh1106::setSegmentRightRotate(void) {
    //A0 must be Low
    pinA0.turnOff();
    
    //Command
    const uint8_t cmd = static_cast<uint8_t> (cmdSetSegmentRemap);
    spiHwd.write(&cmd, 1);

    //Revert to initial state
    pinA0.turnOn();

}

void sh1106::setSegmentLeftRotate(void) {
    
    //A0 must be Low
    pinA0.turnOff();
    
    //Command
    const uint8_t cmd = static_cast<uint8_t> (cmdSetSegmentRemap | (1 << 0));
    spiHwd.write(&cmd, 1);
    
    //Revert to initial state
    pinA0.turnOn();

}

void sh1106::setDisplayOFF(void) {
    
    //A0 must be Low
    pinA0.turnOff();
    
    //Command
    const uint8_t cmd = static_cast<uint8_t> (cmdSetDisplayOnOrOff);
    spiHwd.write(&cmd, 1);
    
    //Revert to initial state
    pinA0.turnOn();
}
void sh1106::setDisplayON(void) {

    //A0 must be Low
    pinA0.turnOff();
    
    //Command
    const uint8_t cmd = static_cast<uint8_t> (cmdSetSegmentRemap | (1 << 0));
    spiHwd.write(&cmd, 1);
    
    //Revert to initial state
    pinA0.turnOn();

}

void sh1106::setNormalDisplay(void) {
    //A0 must be Low
    pinA0.turnOff();
    
    //Command
    const uint8_t cmd = static_cast<uint8_t> (cmdSetNormalOrReverseDisplay);
    spiHwd.write(&cmd, 1);
    
    //Revert to initial state
    pinA0.turnOn();
}

void sh1106::setReverseDisplay(void) {
    //A0 must be Low
    pinA0.turnOff();
    
    //Command
    const uint8_t cmd = static_cast<uint8_t> (cmdSetNormalOrReverseDisplay | 0x01);
    spiHwd.write(&cmd, 1);
    
    //Revert to initial state
    pinA0.turnOn();
}

void sh1106::setMultiplexRation(const uint8_t value) {
    if(value <= 64) {
        //A0 must be Low
        pinA0.turnOff();

        uint8_t cmd[2];
        cmd[0] = static_cast<uint8_t> (cmdSetMultiplexRatio);
        cmd[1] = value; 
        spiHwd.write(cmd, 2);

        //Revert to initial state
        pinA0.turnOn();
    }
}

void sh1106::setDCtoDcSleepMode(void) {
    //A0 must be Low
    pinA0.turnOff();
    
    //Command
    const uint8_t cmd = static_cast<uint8_t> (cmdDcToDcControlModeSet);
    spiHwd.write(&cmd, 1);
    
    //Revert to initial state
    pinA0.turnOn();
}
void sh1106::setDCtoDcEnable(void) {
    //A0 must be Low
    pinA0.turnOff();
    
    //Command
    const uint8_t cmd = static_cast<uint8_t> (cmdDcToDcControlModeSet | 0x01);
    spiHwd.write(&cmd, 1);
    
    //Revert to initial state
    pinA0.turnOn();
}

void sh1106::turnDisplayOff(void) {
    //A0 must be Low
    pinA0.turnOff();
    
    //Command
    const uint8_t cmd = static_cast<uint8_t> (cmdDisplayOnOrOff);
    spiHwd.write(&cmd, 1);
    
    //Revert to initial state
    pinA0.turnOn();
}

void sh1106::turnDisplayOn(void) {
    //A0 must be Low
    pinA0.turnOff();
    
    //Command
    const uint8_t cmd = static_cast<uint8_t> (cmdDisplayOnOrOff | 0x01);
    spiHwd.write(&cmd, 1);
    
    //Revert to initial state
    pinA0.turnOn();
}

void sh1106::setPageAddr(const uint8_t addr) {
    if(addr <= 7) {
        //A0 must be Low
        pinA0.turnOff();
        
        //Command
        const uint8_t cmd = static_cast<uint8_t> (cmdSetPageAddr | addr);
        spiHwd.write(&cmd, 1);
        
        //Revert to initial state
        pinA0.turnOn();
    }

}

void sh1106::scanFromCom0ComN(void) {
    //A0 must be Low
    pinA0.turnOff();
    
    //Command
    const uint8_t cmd = static_cast<uint8_t> (cmdSetCommonOutputScan);
    spiHwd.write(&cmd, 1);
    
    //Revert to initial state
    pinA0.turnOn();
}

void sh1106::scanFromComNtoCom0(void) {
    //A0 must be Low
    pinA0.turnOff();
    
    //Command
    const uint8_t cmd = static_cast<uint8_t> (cmdSetCommonOutputScan);
    spiHwd.write(&cmd, 1);
    
    //Revert to initial state
    pinA0.turnOn();
}

void sh1106::setDisplayOffset(const uint8_t startAddr) {
    if(startAddr <= 63) {
        //Two bytes command
        //A0 must be Low
        pinA0.turnOff();

        //Command
        uint8_t cmd[2];
        cmd[0] = static_cast<uint8_t> (cmdDisplayOffsetModeSet);
        cmd[1] = startAddr;

        spiHwd.write(cmd, 2);

        //Revert to initial state
        pinA0.turnOn();

    }
}

void sh1106::setDisplayClockDivAndOsciFreq(const uint8_t clockDiv, const uint8_t osciFreq) {
    if(clockDiv <= 15 && osciFreq <= 15) {
        //A0 must be Low
        pinA0.turnOff();

        //Command
        uint8_t cmd[2];
        cmd[0] = static_cast<uint8_t> (cmdSetDisplayDeviceRatio);
        cmd[1] = (osciFreq << 0x04) | clockDiv;

        spiHwd.write(cmd, 2);

        //Revert to initial state
        pinA0.turnOn();

    }
}

void sh1106::setDisAndPreChargePeriod(const uint8_t disCharge, const uint8_t preCharge) {
    if(disCharge <= 15 && preCharge <= 15) {
        //A0 must be Low
        pinA0.turnOff();

        //Command
        uint8_t cmd[2];
        cmd[0] = static_cast<uint8_t> (cmdSisOrPrechargePeriodMode);
        cmd[1] = (disCharge << 0x04) | preCharge;

        spiHwd.write(cmd, 2);

        //Revert to initial state
        pinA0.turnOn();
    }
}

void sh1106::setCommandPadSequencial(void) {
    //A0 must be Low
    pinA0.turnOff();

    //Command
    uint8_t cmd[2];
    cmd[0] = static_cast<uint8_t> (cmdCommonPadsHardwareConfig);
    cmd[1] = 0x02;

    spiHwd.write(cmd, 2);

    //Revert to initial state
    pinA0.turnOn();    
}
void sh1106::setCommandPadAlternative(void) {
    //A0 must be Low
    pinA0.turnOff();

    //Command
    uint8_t cmd[2];
    cmd[0] = static_cast<uint8_t> (cmdCommonPadsHardwareConfig);
    cmd[1] = 0x12;

    spiHwd.write(cmd, 2);

    //Revert to initial state
    pinA0.turnOn();
}

void sh1106::setVComDeselectLevel(const uint8_t voltage) {
    if(voltage >= 0x20 && voltage <= 0x3F) {
        //A0 must be Low
        pinA0.turnOff();

        //Command
        uint8_t cmd[2];
        cmd[0] = static_cast<uint8_t> (cmdVComDeSelectLevelMode);
        cmd[1] = voltage;

        spiHwd.write(cmd, 2);

        //Revert to initial state
        pinA0.turnOn();
    }
}

void sh1106::cmdSendEndCommand(void) {
    //A0 must be Low
    pinA0.turnOff();
    
    //Command
    const uint8_t cmd = static_cast<uint8_t> (cmdReadWriteModifyEnd);
    spiHwd.write(&cmd, 1);
    
    //Revert to initial state
    pinA0.turnOn();
}

void sh1106::cmdSendNonOperation(void) {
    //A0 must be Low
    pinA0.turnOff();
    
    //Command
    const uint8_t cmd = static_cast<uint8_t> (cmdNonOperationCommand);
    spiHwd.write(&cmd, 1);
    
    //Revert to initial state
    pinA0.turnOn();
}

//22) Write Display Data
void sh1106::writeDisplayData(uint8_t * data, uint16_t length) {
    //Here we keep the signal up
    pinA0.turnOn();

    spiHwd.write(reinterpret_cast<const uint8_t *> (data), static_cast<int> (length));
    
    //Maybe we send an end command after everything
    cmdSendEndCommand();

}