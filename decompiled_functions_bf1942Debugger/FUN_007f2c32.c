/*
 * Program: BF1942_r.exe
 * Function: FUN_007f2c32
 * Entry: 007f2c32
 * Naming: address-based
 */


void FUN_007f2c32(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != param_1) {
    *(undefined1 *)(in_ECX + 0x6c) = 0;
    *(int *)(in_ECX + 0x10) = param_1;
  }
  return;
}


