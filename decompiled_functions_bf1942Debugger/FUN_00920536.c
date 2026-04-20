/*
 * Program: BF1942_r.exe
 * Function: FUN_00920536
 * Entry: 00920536
 * Naming: address-based
 */


void FUN_00920536(undefined4 *param_1)

{
  int in_ECX;
  float10 fVar1;
  
  *(undefined4 *)(in_ECX + 0x2c) = *param_1;
  *(undefined4 *)(in_ECX + 0x30) = param_1[1];
  *(undefined4 *)(in_ECX + 0x34) = param_1[2];
  fVar1 = (float10)thunk_FUN_00428c37();
  if (fVar1 == (float10)0.0) {
    *(undefined1 *)(in_ECX + 0x28) = 0;
  }
  else {
    *(undefined1 *)(in_ECX + 0x28) = 1;
  }
  return;
}


