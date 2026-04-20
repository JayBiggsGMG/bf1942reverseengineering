/*
 * Program: BF1942_r.exe
 * Function: FUN_0068683e
 * Entry: 0068683e
 * Naming: address-based
 */


void FUN_0068683e(int param_1,int param_2)

{
  if (0 < param_2) {
    do {
      FUN_006867a4(param_1,param_1 + 4);
      param_1 = param_1 + 8;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


