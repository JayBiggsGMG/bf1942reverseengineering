/*
 * Program: BF1942_r.exe
 * Function: FUN_007f7369
 * Entry: 007f7369
 * Naming: address-based
 */


int FUN_007f7369(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_007f7327(in_ECX,param_1);
    in_ECX = in_ECX + 8;
  }
  return in_ECX;
}


