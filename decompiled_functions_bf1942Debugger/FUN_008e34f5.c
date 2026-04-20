/*
 * Program: BF1942_r.exe
 * Function: FUN_008e34f5
 * Entry: 008e34f5
 * Naming: address-based
 */


void FUN_008e34f5(int param_1,char param_2)

{
  int in_ECX;
  
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (param_2 == '\0') {
    *(int *)(*(int *)(in_ECX + 0x1c) + 0x18) = param_1;
  }
  else {
    *(double *)(param_1 + 8) =
         *(double *)(*(int *)(in_ECX + 0x18) + 8) + *(double *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(*(int *)(in_ECX + 0x18) + 0x20);
    *(int *)(*(int *)(in_ECX + 0x18) + 0x20) = param_1;
  }
  return;
}


