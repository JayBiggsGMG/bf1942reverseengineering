/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0042211b
 * Entry: 0040a3ee
 * Naming: address-based
 */


uint thunk_FUN_0042211b(int param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = thunk_FUN_0042163d(param_1);
  if ((char)uVar1 == '\0') {
    uVar1 = uVar1 & 0xffffff00;
  }
  else if (*(float *)(in_ECX + param_1 * 4) <= 0.5) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


