/*
 * Program: BF1942_r.exe
 * Function: FUN_00968630
 * Entry: 00968630
 * Naming: address-based
 */


void FUN_00968630(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x20) < 0) {
    *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(in_ECX + 0x1c);
  }
  else {
    *(int *)(param_1 + 0x14) = *(int *)(in_ECX + 0x20);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(in_ECX + 0x1c);
  }
  return;
}


