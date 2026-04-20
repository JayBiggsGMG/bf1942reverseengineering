/*
 * Program: BF1942_r.exe
 * Function: FUN_007e5e44
 * Entry: 007e5e44
 * Naming: address-based
 */


uint FUN_007e5e44(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  
  piVar1 = (int *)FUN_00805ad6();
  uVar3 = 0;
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 8))();
    uVar3 = ~-(uint)(iVar2 != in_ECX) & (uint)piVar1;
  }
  return uVar3;
}


