/*
 * Program: BF1942_r.exe
 * Function: FUN_0068d5bd
 * Entry: 0068d5bd
 * Naming: address-based
 */


int FUN_0068d5bd(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x40) {
    if (in_ECX != 0) {
      FUN_0068c410(param_1);
    }
    in_ECX = in_ECX + 0x40;
  }
  return in_ECX;
}


