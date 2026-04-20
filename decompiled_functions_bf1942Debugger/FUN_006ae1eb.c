/*
 * Program: BF1942_r.exe
 * Function: FUN_006ae1eb
 * Entry: 006ae1eb
 * Naming: address-based
 */


undefined4 FUN_006ae1eb(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if ((param_1 < 0) || (0xff < param_1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(in_ECX + 0x24 + param_1 * 4);
  }
  return uVar1;
}


