/*
 * Program: BF1942_r.exe
 * Function: FUN_008eae2e
 * Entry: 008eae2e
 * Naming: address-based
 */


void FUN_008eae2e(int param_1,int param_2,int param_3)

{
  int *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = *(int *)(param_1 + 8);
  in_ECX[3] = *(int *)(param_1 + 0xc);
  in_ECX[4] = *(int *)(param_1 + 0x10);
  in_ECX[5] = *(int *)(param_1 + 0x14);
  in_ECX[6] = param_3;
  return;
}


