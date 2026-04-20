/*
 * Program: BF1942_r.exe
 * Function: FUN_0068b6b0
 * Entry: 0068b6b0
 * Naming: address-based
 */


void FUN_0068b6b0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x1c) {
    thunk_FUN_0042fed9(param_1);
  }
  *in_ECX = param_3;
  return;
}


