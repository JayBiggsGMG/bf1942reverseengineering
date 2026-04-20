/*
 * Program: BF1942_r.exe
 * Function: FUN_0061f7d4
 * Entry: 0061f7d4
 * Naming: address-based
 */


int FUN_0061f7d4(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    FUN_00571c0a(param_1);
    in_ECX = in_ECX + 0x10;
  }
  return in_ECX;
}


