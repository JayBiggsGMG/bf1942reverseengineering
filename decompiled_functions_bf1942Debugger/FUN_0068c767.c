/*
 * Program: BF1942_r.exe
 * Function: FUN_0068c767
 * Entry: 0068c767
 * Naming: address-based
 */


int FUN_0068c767(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 200) {
    FUN_0068c70e(in_ECX,param_1);
    in_ECX = in_ECX + 200;
  }
  return in_ECX;
}


