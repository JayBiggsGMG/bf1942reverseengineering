/*
 * Program: BF1942_r.exe
 * Function: FUN_0092c508
 * Entry: 0092c508
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x0092c527) */
/* WARNING: Removing unreachable block (ram,0x0092c519) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 FUN_0092c508(void)

{
  uint *puVar1;
  int iVar2;
  undefined4 in_EDX;
  undefined4 local_8;
  
  local_8 = 0;
  puVar1 = (uint *)cpuid(0x80000000);
  if (0x80000000 < *puVar1) {
    iVar2 = cpuid(0x80000001);
    local_8 = (uint)((*(uint *)(iVar2 + 8) & 0x80000000) != 0);
  }
  return CONCAT44(in_EDX,local_8);
}


