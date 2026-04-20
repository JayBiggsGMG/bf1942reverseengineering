/*
 * Program: BF1942_r.exe
 * Function: FUN_00602b98
 * Entry: 00602b98
 * Naming: address-based
 */


/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */

void FUN_00602b98(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 uVar3;
  undefined4 *in_EDX;
  undefined4 uVar4;
  
  if (in_ECX == 0) {
    puVar1 = (undefined4 *)cpuid_basic_info(0);
  }
  else if (in_ECX == 1) {
    puVar1 = (undefined4 *)cpuid_Version_info(1);
  }
  else if (in_ECX == 2) {
    puVar1 = (undefined4 *)cpuid_cache_tlb_info(2);
  }
  else if (in_ECX == 3) {
    puVar1 = (undefined4 *)cpuid_serial_info(3);
  }
  else if (in_ECX == 4) {
    puVar1 = (undefined4 *)cpuid_Deterministic_Cache_Parameters_info(4);
  }
  else if (in_ECX == 5) {
    puVar1 = (undefined4 *)cpuid_MONITOR_MWAIT_Features_info(5);
  }
  else if (in_ECX == 6) {
    puVar1 = (undefined4 *)cpuid_Thermal_Power_Management_info(6);
  }
  else if (in_ECX == 7) {
    puVar1 = (undefined4 *)cpuid_Extended_Feature_Enumeration_info(7);
  }
  else if (in_ECX == 9) {
    puVar1 = (undefined4 *)cpuid_Direct_Cache_Access_info(9);
  }
  else if (in_ECX == 10) {
    puVar1 = (undefined4 *)cpuid_Architectural_Performance_Monitoring_info(10);
  }
  else if (in_ECX == 0xb) {
    puVar1 = (undefined4 *)cpuid_Extended_Topology_info(0xb);
  }
  else if (in_ECX == 0xd) {
    puVar1 = (undefined4 *)cpuid_Processor_Extended_States_info(0xd);
  }
  else if (in_ECX == 0xf) {
    puVar1 = (undefined4 *)cpuid_Quality_of_Service_info(0xf);
  }
  else if (in_ECX == -0x7ffffffe) {
    puVar1 = (undefined4 *)cpuid_brand_part1_info(0x80000002);
  }
  else if (in_ECX == -0x7ffffffd) {
    puVar1 = (undefined4 *)cpuid_brand_part2_info(0x80000003);
  }
  else if (in_ECX == -0x7ffffffc) {
    puVar1 = (undefined4 *)cpuid_brand_part3_info(0x80000004);
  }
  else {
    puVar1 = (undefined4 *)cpuid(in_ECX);
  }
  uVar2 = *puVar1;
  uVar4 = puVar1[2];
  uVar3 = puVar1[3];
  in_EDX[1] = puVar1[1];
  in_EDX[2] = uVar3;
  in_EDX[3] = uVar4;
  *in_EDX = uVar2;
  return;
}


