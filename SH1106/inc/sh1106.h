#ifndef SH1106_H
#define SH1106_H

#include <cstdint>
#include <string>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include "spi.h"
#include "outputDriver.h"
class sh1106
{
    public:

        sh1106() = delete; 
        explicit sh1106(const std::string &spiDev, const std::string &a0GpioPath);
    
        ~sh1106(); 

        //1) Set Lower Column Address
        void setLowColumnAddress(const uint8_t val);

        //2) Set Higher Column Address:
        void setHigherColumnAddress(const uint8_t val); 

        //3) Set Pump voltage value
        void setPumpVoltage_6_4V(void); 
        void setPumpVoltage_7_4V(void);
        void setPumpVoltage_8V(void);
        void setPumpVoltage_9V(void);

        //4) Set Display Start Line
        void setDisplayStartLine(const uint8_t val);

        //5) set Constrast
        void setContrast(const uint8_t value);

        //6) set segment Re-map
        void setSegmentRightRotate(void);

        void setSegmentLeftRotate(void); 

        //7) Set Entire Display OFF/ON
        void setDisplayOFF(void);
        void setDisplayON(void);

        //8) Set Normal/Reverse Display
        void setNormalDisplay(void);
        void setReverseDisplay(void);

        //9) Set Multiplex Ration 
        void setMultiplexRation(const uint8_t value);

        //10) Set DC to DC options
        void setDCtoDcSleepMode(void);
        void setDCtoDcEnable(void);

        //11) Display OFF/ON
        void turnDisplayOff(void);
        void turnDisplayOn(void);

        //12) Set Page address
        void setPageAddr(const uint8_t addr); 

        //13) Set Common Output Scan Direction
        void scanFromCom0ComN(void);
        void scanFromComNtoCom0(void);

        //14) Set Display Offset
        void setDisplayOffset(const uint8_t startAddr);

        //15) Set Display Clock Divide
        void setDisplayClockDivAndOsciFreq(const uint8_t clockDiv, const uint8_t osciFreq); 

        //16) Set Discharge and Pre-charge period
        void setDisAndPreChargePeriod(const uint8_t disCharge, const uint8_t preCharge);

        //17) Set Common pads hardware
        void setCommandPadSequencial(void);
        void setCommandPadAlternative(void);

        //18) Set VCOM Deselect Level
        void setVComDeselectLevel(const uint8_t voltage);

        //19) We can read here

        //20) End command
        void cmdSendEndCommand(void);

        //21) NOP
        void cmdSendNonOperation(void);

        //22) Write Display Data
        void writeDisplayData(uint8_t * data, uint16_t length); 


    private:
        //Registers and commands
        static constexpr uint8_t cmdSetColumnAddrLowerBits    = 0x00;
        static constexpr uint8_t cmdSetColumnAddrHigherBits   = 0x10;
        static constexpr uint8_t cmdSetPumpVol                = 0x30;
        static constexpr uint8_t cmdSetDisplatStLine          = 0x40;
        static constexpr uint8_t cmdSetContrastControlMode    = 0x81;
        static constexpr uint8_t cmdSetSegmentRemap           = 0xA0;
        static constexpr uint8_t cmdSetDisplayOnOrOff         = 0xA4;
        static constexpr uint8_t cmdSetNormalOrReverseDisplay = 0xA6; 
        static constexpr uint8_t cmdSetMultiplexRatio         = 0xA8; //First byte, then second byte 0bxx000000
        static constexpr uint8_t cmdDcToDcControlModeSet      = 0xAD; //First byte, then second byte 
        static constexpr uint8_t cmdDisplayOnOrOff            = 0xAE;
        static constexpr uint8_t cmdSetPageAddr               = 0xB0; 
        static constexpr uint8_t cmdSetCommonOutputScan       = 0xC0; //Shift left 3 times
        static constexpr uint8_t cmdDisplayOffsetModeSet      = 0xD3; //First byte, then 0bxx000000
        static constexpr uint8_t cmdSetDisplayDeviceRatio     = 0xD5;
        static constexpr uint8_t cmdSisOrPrechargePeriodMode  = 0xD9; //First byte, then 0b0000-0000 first 4 bits for dis-charge period, then 0000 bits for pre-charge period
        static constexpr uint8_t cmdCommonPadsHardwareConfig  = 0xDA; //First byte, then 0x02
        static constexpr uint8_t cmdVComDeSelectLevelMode     = 0xDB; //First byte, then VCOM REF
        static constexpr uint8_t cmdReadWriteModifyStart      = 0xE0;
        static constexpr uint8_t cmdReadWriteModifyEnd        = 0xEE;
        static constexpr uint8_t cmdNonOperationCommand       = 0xE3; 
        static constexpr uint8_t cmdReadStatus                = 0b00000000;
                                                                //||
                                                                //|-->//ON/OFF
                                                                //--> //Busy

        //SPI hardware
        spi spiHwd; 

        //OutputPinDriver for A0
        outputPinDriver pinA0;

        //Font

        //position

}; 

#endif