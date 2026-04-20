/*
 * Program: BF1942_r.exe
 * Function: FUN_004f5e3a
 * Entry: 004f5e3a
 * Naming: address-based
 */


undefined4 FUN_004f5e3a(void)

{
  uint uVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = *in_ECX;
  uVar1 = *(uint *)(in_ECX[1] + 8);
  if (uVar1 <= uVar2) {
    uVar2 = uVar2 - uVar1;
  }
  return *(undefined4 *)(*(int *)(in_ECX[1] + 4) + uVar2 * 4);
}


