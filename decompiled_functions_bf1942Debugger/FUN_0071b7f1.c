/*
 * Program: BF1942_r.exe
 * Function: FUN_0071b7f1
 * Entry: 0071b7f1
 * Naming: address-based
 */


int FUN_0071b7f1(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_0071b7d5(in_ECX,param_1);
    in_ECX = in_ECX + 8;
  }
  return in_ECX;
}


