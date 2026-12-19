#include "EALGO.h"
#include "../W25Q32_MS/W25Q32.h"

static EALGO ealgo;

void ealgo_logset(uint32_t LOG_START, uint32_t LOG_END) // Log location set
{
    ealgo.LOG_START = LOG_START;
    ealgo.LOG_END = LOG_END;
}

void ealgo_dataset(uint32_t DATA_START, uint32_t DATA_END) // Data location set
{
    ealgo.DATA_START = DATA_START;
    ealgo.DATA_END = DATA_END;
}

void ealgo_boot()
{
    uint32_t addr1 = ealgo.LOG_START;
    uint32_t addr2 = ealgo.LOG_END;
    uint32_t addr_temp = addr1;
    uint32_t addr_log = 0;
    uint8_t flag_log = 0;
    while (1)
    {
        w25q32_read(addr_temp, &flag_log, 8);
        if () // Flag present
        {
            w25q32_read((addr_temp + 8), &flag_log, 8); // Check next location
            if ()                                       // Flag absent
            {
                ealgo.LAST_LADDR = addr_temp; // Save the last log addr
                break;                        // Go out of the loop
            }
            else
                () // Flag present
                {
                    addr1 = ();        // Binary search update for addr1
                    addr_temp = addr1; // Next location to check
                }
        }
        else // Flag absent
        {
            w25q32_read((addr_temp - 8), &flag_log, 8); // Check previous location
            if ()                                       // Flag present
            {
                ealgo.LAST_LADDR = addr_temp; // Save the last log addr
                break;                        // Go out of the loop
            }
            else
                () // Flag present
                {
                    addr2 = ();        // Binary search update for addr2
                    addr_temp = addr2; // Next location to check
                }
        }
    }
}

/*
ealga_init(){

find flags
use sorting algorithm(point = point/2)

ones last updated flag is found read its data and save last write addr
if write action corrupted clear the data at that last addr by over writing it
now use the addr to save data form now on for both log and data

}
*/

/*
ealga_save(){
set CS flag
set WS flag
save the data to the wrie addr
incriment and also upade the write flag addr space after write action and incriment the addr
set WE flag
}
*/

/*
ealga_edge(){
set RS flag
read from the last written adress to back from required amount of addr.
set RE flag
set CE flag

use the data to calculate the required data using proper methods
output the data to be displayed
}
*/