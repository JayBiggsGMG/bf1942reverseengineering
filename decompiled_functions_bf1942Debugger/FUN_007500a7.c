/*
 * Program: BF1942_r.exe
 * Function: FUN_007500a7
 * Entry: 007500a7
 * Naming: address-based
 */


void FUN_007500a7(int param_1,int param_2)

{
  undefined4 in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    FUN_0074fea9(in_ECX);
  }
  return;
}


