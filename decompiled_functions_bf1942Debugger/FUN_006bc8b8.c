/*
 * Program: BF1942_r.exe
 * Function: FUN_006bc8b8
 * Entry: 006bc8b8
 * Naming: address-based
 */


int FUN_006bc8b8(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    FUN_006bc7e2(param_1);
    in_ECX = in_ECX + 0x10;
  }
  return in_ECX;
}


