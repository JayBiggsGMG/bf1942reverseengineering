/*
 * Program: BF1942_r.exe
 * Function: FUN_005c73af
 * Entry: 005c73af
 * Naming: address-based
 */


int FUN_005c73af(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    FUN_005c732d(in_ECX,param_1);
    in_ECX = in_ECX + 0x20;
  }
  return in_ECX;
}


