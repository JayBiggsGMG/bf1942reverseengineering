/*
 * Program: BF1942_r.exe
 * Function: FUN_00602bda
 * Entry: 00602bda
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x00602bf0) */
/* WARNING: Removing unreachable block (ram,0x00602be4) */

undefined8 FUN_00602bda(void)

{
  undefined8 uVar1;
  
  cpuid_basic_info(0);
  uVar1 = rdtsc();
  cpuid_basic_info(0);
  return uVar1;
}


