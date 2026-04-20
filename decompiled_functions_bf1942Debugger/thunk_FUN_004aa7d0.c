/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004aa7d0
 * Entry: 004079b9
 * Naming: address-based
 */


undefined4 thunk_FUN_004aa7d0(int *param_1,int *param_2)

{
  if ((*param_1 == *param_2) && ((float)param_1[1] == (float)param_2[1])) {
    return 1;
  }
  return 0;
}


