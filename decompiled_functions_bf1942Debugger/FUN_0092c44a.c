/*
 * Program: BF1942_r.exe
 * Function: FUN_0092c44a
 * Entry: 0092c44a
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x0092c456) */

undefined8 FUN_0092c44a(void)

{
  int iVar1;
  undefined4 in_EDX;
  
  iVar1 = cpuid_Version_info(1);
  return CONCAT44(in_EDX,(uint)((*(uint *)(iVar1 + 8) & 0x800000) != 0));
}


