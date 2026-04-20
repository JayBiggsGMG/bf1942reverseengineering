/*
 * Program: BF1942_r.exe
 * Function: FUN_006ad4da
 * Entry: 006ad4da
 * Naming: address-based
 */


int FUN_006ad4da(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x50) {
    FUN_006ad4bf(in_ECX,param_1);
    in_ECX = in_ECX + 0x50;
  }
  return in_ECX;
}


