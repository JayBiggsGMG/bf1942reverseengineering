/*
 * Program: BF1942_r.exe
 * Function: FUN_0071a254
 * Entry: 0071a254
 * Naming: address-based
 */


int FUN_0071a254(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x4c) {
    if (in_ECX != 0) {
      FUN_00719742(param_1);
    }
    in_ECX = in_ECX + 0x4c;
  }
  return in_ECX;
}


