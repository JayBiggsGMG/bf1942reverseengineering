// Original: strength_reduce_bug
// Cleaned: reduce::bug
// Address: 0x080E2190


undefined4 strength_reduce_bug(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (((*param_1 != -3) || (param_1[1] != -2)) || (param_1[2] != -1)) {
    uVar1 = 1;
  }
  return uVar1;
}

