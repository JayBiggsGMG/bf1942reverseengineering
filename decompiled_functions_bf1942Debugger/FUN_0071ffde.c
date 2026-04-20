/*
 * Program: BF1942_r.exe
 * Function: FUN_0071ffde
 * Entry: 0071ffde
 * Naming: address-based
 */


void FUN_0071ffde(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  if (*(float *)(in_ECX + 0x24) == 0.0) {
    *(undefined4 *)(in_ECX + 0x1c) = param_1;
    *(undefined4 *)(in_ECX + 0x24) = param_3;
    *(undefined4 *)(in_ECX + 0x28) = param_3;
    *(undefined4 *)(in_ECX + 0x20) = param_2;
  }
  return;
}


