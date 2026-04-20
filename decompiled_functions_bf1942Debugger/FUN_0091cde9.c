/*
 * Program: BF1942_r.exe
 * Function: FUN_0091cde9
 * Entry: 0091cde9
 * Naming: address-based
 */


int FUN_0091cde9(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    FUN_0091cd12(param_1);
    in_ECX = in_ECX + 0x10;
  }
  return in_ECX;
}


