/*
 * Program: BF1942_r.exe
 * Function: FUN_008a1b6b
 * Entry: 008a1b6b
 * Naming: address-based
 */


int FUN_008a1b6b(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_008a1aef(in_ECX,param_1);
    in_ECX = in_ECX + 8;
  }
  return in_ECX;
}


