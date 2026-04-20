/*
 * Program: BF1942_r.exe
 * Function: FUN_006a0811
 * Entry: 006a0811
 * Naming: address-based
 */


void FUN_006a0811(float param_1)

{
  int in_ECX;
  
  if (*(float *)(in_ECX + 0x14) != param_1) {
    *(undefined1 *)(in_ECX + 0x20) = 1;
    *(float *)(in_ECX + 0x14) = param_1;
  }
  return;
}


