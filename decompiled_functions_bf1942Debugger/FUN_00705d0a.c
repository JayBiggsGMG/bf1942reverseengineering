/*
 * Program: BF1942_r.exe
 * Function: FUN_00705d0a
 * Entry: 00705d0a
 * Naming: address-based
 */


int FUN_00705d0a(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x28) {
    if (in_ECX != 0) {
      FUN_00705739(param_1);
    }
    in_ECX = in_ECX + 0x28;
  }
  return in_ECX;
}


