/*
 * Program: BF1942_r.exe
 * Function: FUN_007f994f
 * Entry: 007f994f
 * Naming: address-based
 */


undefined4 FUN_007f994f(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_1 == 6) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x24) + param_1 * 4);
  }
  return uVar1;
}


