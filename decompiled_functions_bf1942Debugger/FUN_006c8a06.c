/*
 * Program: BF1942_r.exe
 * Function: FUN_006c8a06
 * Entry: 006c8a06
 * Naming: address-based
 */


int FUN_006c8a06(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x28) {
    if (in_ECX != 0) {
      FUN_006c7b87(param_1);
    }
    in_ECX = in_ECX + 0x28;
  }
  return in_ECX;
}


