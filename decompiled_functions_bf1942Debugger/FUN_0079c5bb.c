/*
 * Program: BF1942_r.exe
 * Function: FUN_0079c5bb
 * Entry: 0079c5bb
 * Naming: address-based
 */


undefined4 FUN_0079c5bb(int *param_1,int *param_2)

{
  if ((*param_2 <= *param_1) &&
     ((*param_2 < *param_1 || (*(byte *)(param_2 + 1) <= *(byte *)(param_1 + 1))))) {
    return 0;
  }
  return 1;
}


