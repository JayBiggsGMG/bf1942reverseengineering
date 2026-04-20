/*
 * Program: BF1942_r.exe
 * Function: FUN_006bbc34
 * Entry: 006bbc34
 * Naming: address-based
 */


int FUN_006bbc34(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x3c) {
    FUN_006bb970(in_ECX,param_1);
    in_ECX = in_ECX + 0x3c;
  }
  return in_ECX;
}


