/*
 * Program: BF1942_r.exe
 * Function: FUN_0065c524
 * Entry: 0065c524
 * Naming: address-based
 */


int FUN_0065c524(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    FUN_0065c549(param_1);
    in_ECX = in_ECX + 0x10;
  }
  return in_ECX;
}


