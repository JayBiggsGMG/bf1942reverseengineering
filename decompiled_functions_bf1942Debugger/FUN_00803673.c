/*
 * Program: BF1942_r.exe
 * Function: FUN_00803673
 * Entry: 00803673
 * Naming: address-based
 */


int FUN_00803673(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    FUN_00803415(param_1);
    in_ECX = in_ECX + 0x10;
  }
  return in_ECX;
}


