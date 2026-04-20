/*
 * Program: BF1942_r.exe
 * Function: FUN_008408e9
 * Entry: 008408e9
 * Naming: address-based
 */


int FUN_008408e9(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0xc) {
    FUN_008407db(param_1);
    in_ECX = in_ECX + 0xc;
  }
  return in_ECX;
}


