/*
 * Program: BF1942_r.exe
 * Function: FUN_0056b1c1
 * Entry: 0056b1c1
 * Naming: address-based
 */


int FUN_0056b1c1(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_0056b15c(in_ECX,param_1);
    in_ECX = in_ECX + 8;
  }
  return in_ECX;
}


