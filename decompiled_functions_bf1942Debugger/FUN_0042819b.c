/*
 * Program: BF1942_r.exe
 * Function: FUN_0042819b
 * Entry: 0042819b
 * Naming: address-based
 */


undefined4 FUN_0042819b(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if ((param_1 == 1) || (param_1 == 2)) {
    uVar1 = *(undefined4 *)(in_ECX + 0xf0 + param_1 * 4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


