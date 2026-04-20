/*
 * Program: BF1942_r.exe
 * Function: FUN_008e3cda
 * Entry: 008e3cda
 * Naming: address-based
 */


undefined4 FUN_008e3cda(void)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 8);
  *piVar1 = *piVar1 + -1;
  uVar2 = *(undefined4 *)(in_ECX + 8);
  if (*piVar1 < 0) {
    uVar2 = 0;
  }
  *(undefined4 *)(in_ECX + 8) = uVar2;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


