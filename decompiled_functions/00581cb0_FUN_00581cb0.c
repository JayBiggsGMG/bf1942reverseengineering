// Function: FUN_00581cb0
// Address: 00581cb0


/* WARNING: Removing unreachable block (ram,0x00581cc6) */
/* WARNING: Removing unreachable block (ram,0x00581cb8) */

undefined8 FUN_00581cb0(void)

{
  undefined8 uVar1;
  
  cpuid_basic_info(0);
  uVar1 = rdtsc();
  cpuid_basic_info(0);
  return uVar1;
}


