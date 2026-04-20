/*
 * Program: BF1942_r.exe
 * Function: FUN_00602b20
 * Entry: 00602b20
 * Naming: address-based
 */


/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */

undefined4 FUN_00602b20(void)

{
  int iVar1;
  int in_ECX;
  
  if (in_ECX == 0) {
    iVar1 = cpuid_basic_info(0);
  }
  else if (in_ECX == 1) {
    iVar1 = cpuid_Version_info(1);
  }
  else if (in_ECX == 2) {
    iVar1 = cpuid_cache_tlb_info(2);
  }
  else if (in_ECX == 3) {
    iVar1 = cpuid_serial_info(3);
  }
  else if (in_ECX == 4) {
    iVar1 = cpuid_Deterministic_Cache_Parameters_info(4);
  }
  else if (in_ECX == 5) {
    iVar1 = cpuid_MONITOR_MWAIT_Features_info(5);
  }
  else if (in_ECX == 6) {
    iVar1 = cpuid_Thermal_Power_Management_info(6);
  }
  else if (in_ECX == 7) {
    iVar1 = cpuid_Extended_Feature_Enumeration_info(7);
  }
  else if (in_ECX == 9) {
    iVar1 = cpuid_Direct_Cache_Access_info(9);
  }
  else if (in_ECX == 10) {
    iVar1 = cpuid_Architectural_Performance_Monitoring_info(10);
  }
  else if (in_ECX == 0xb) {
    iVar1 = cpuid_Extended_Topology_info(0xb);
  }
  else if (in_ECX == 0xd) {
    iVar1 = cpuid_Processor_Extended_States_info(0xd);
  }
  else if (in_ECX == 0xf) {
    iVar1 = cpuid_Quality_of_Service_info(0xf);
  }
  else if (in_ECX == -0x7ffffffe) {
    iVar1 = cpuid_brand_part1_info(0x80000002);
  }
  else if (in_ECX == -0x7ffffffd) {
    iVar1 = cpuid_brand_part2_info(0x80000003);
  }
  else if (in_ECX == -0x7ffffffc) {
    iVar1 = cpuid_brand_part3_info(0x80000004);
  }
  else {
    iVar1 = cpuid(in_ECX);
  }
  return *(undefined4 *)(iVar1 + 8);
}


