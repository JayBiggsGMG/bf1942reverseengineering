/*
 * Program: BF1942_r.exe
 * Function: FUN_006eeb0d
 * Entry: 006eeb0d
 * Naming: address-based
 */


int FUN_006eeb0d(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x18) {
    if (in_ECX != 0) {
      FUN_006ee648(param_1);
    }
    in_ECX = in_ECX + 0x18;
  }
  return in_ECX;
}


