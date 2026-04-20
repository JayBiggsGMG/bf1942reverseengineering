/*
 * Program: BF1942_r.exe
 * Function: FUN_009190c5
 * Entry: 009190c5
 * Naming: address-based
 */


undefined4 FUN_009190c5(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = FUN_00918622();
  if (param_1 < uVar1) {
    uVar2 = *(undefined4 *)(*(int *)(in_ECX + 0x30) + param_1 * 4);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


