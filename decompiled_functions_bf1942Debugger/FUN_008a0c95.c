/*
 * Program: BF1942_r.exe
 * Function: FUN_008a0c95
 * Entry: 008a0c95
 * Naming: address-based
 */


void FUN_008a0c95(int param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00baf114;
  in_ECX[1] = *(undefined4 *)(param_1 + 4);
  in_ECX[2] = *(undefined4 *)(param_1 + 8);
  in_ECX[3] = *(undefined4 *)(param_1 + 0xc);
  in_ECX[4] = *(undefined4 *)(param_1 + 0x10);
  in_ECX[5] = *(undefined4 *)(param_1 + 0x14);
  return;
}


