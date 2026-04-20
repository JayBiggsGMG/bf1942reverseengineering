/*
 * Program: BF1942_r.exe
 * Function: FUN_00603ae9
 * Entry: 00603ae9
 * Naming: address-based
 */


void FUN_00603ae9(int param_1,int param_2)

{
  if (param_1 < 0) {
    FUN_00603ab1(1);
    param_1 = -param_1;
  }
  else {
    FUN_00603ab1(0);
  }
  FUN_00603903(param_1,param_2 + -1);
  return;
}


