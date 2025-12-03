/*
 * File Name:         hdl_prj/ipcore/Demodulat_ip_v1_0/include/Demodulat_ip_addr.h
 * Description:       C Header File
 * Created:           2025-11-13 17:34:53
*/

#ifndef DEMODULAT_IP_H_
#define DEMODULAT_IP_H_

#define  IPCore_Reset_Demodulat_ip                           0x0  //write 0x1 to bit 0 to reset IP core
#define  IPCore_Enable_Demodulat_ip                          0x4  //enabled (by default) when bit 0 is 0x1
#define  IPCore_PacketSize_AXI4_Stream_Master_Demodulat_ip   0x8  //Packet size for AXI4-Stream Master interface, the default value is 4096. The TLAST output signal of the AXI4-Stream Master interface is generated based on the packet size.
#define  IPCore_Timestamp_Demodulat_ip                       0xC  //contains unique IP timestamp (yymmddHHMM): 2511131734

#endif /* DEMODULAT_IP_H_ */
