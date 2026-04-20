/*
 * Program: BF1942_r.exe
 * Function: FUN_005f1b0c
 * Entry: 005f1b0c
 * Naming: address-based
 */


undefined4 FUN_005f1b0c(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = FUN_005f1923();
  if (param_1 < uVar1) {
    uVar2 = *(undefined4 *)(*(int *)(in_ECX + 0xc) + param_1 * 4);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


