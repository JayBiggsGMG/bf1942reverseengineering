/*
 * Program: BF1942_r.exe
 * Function: FUN_006868a4
 * Entry: 006868a4
 * Naming: address-based
 */


void FUN_006868a4(int param_1,int param_2)

{
  if (0 < param_2) {
    do {
      FUN_006867f1(param_1,param_1 + 4);
      param_1 = param_1 + 8;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


