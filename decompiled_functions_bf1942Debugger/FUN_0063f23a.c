/*
 * Program: BF1942_r.exe
 * Function: FUN_0063f23a
 * Entry: 0063f23a
 * Naming: address-based
 */


undefined4 FUN_0063f23a(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = FUN_0063e4bf();
  if (param_1 < uVar1) {
    uVar2 = *(undefined4 *)(param_1 * 0x4c + 4 + *(int *)(in_ECX + 4));
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


