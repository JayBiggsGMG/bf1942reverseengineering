/*
 * Program: BF1942_r.exe
 * Function: FUN_004cf124
 * Entry: 004cf124
 * Naming: address-based
 */


void FUN_004cf124(int param_1)

{
  int in_EAX;
  
  if ((in_EAX != 0) || (in_EAX = *(int *)(param_1 + 4), in_EAX != 0)) {
    *(undefined4 *)(*(int *)(in_EAX + 8) + 4) = *(undefined4 *)(in_EAX + 4);
    if (*(int *)(in_EAX + 4) != 0) {
      *(undefined4 *)(*(int *)(in_EAX + 4) + 8) = *(undefined4 *)(in_EAX + 8);
    }
  }
  return;
}


