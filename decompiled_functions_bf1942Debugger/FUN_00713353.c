/*
 * Program: BF1942_r.exe
 * Function: FUN_00713353
 * Entry: 00713353
 * Naming: address-based
 */


int FUN_00713353(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x44) {
    FUN_00713338(in_ECX,param_1);
    in_ECX = in_ECX + 0x44;
  }
  return in_ECX;
}


