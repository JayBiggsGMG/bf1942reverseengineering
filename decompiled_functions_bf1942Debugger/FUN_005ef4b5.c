/*
 * Program: BF1942_r.exe
 * Function: FUN_005ef4b5
 * Entry: 005ef4b5
 * Naming: address-based
 */


int FUN_005ef4b5(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x28) {
    FUN_005ef49a(in_ECX,param_1);
    in_ECX = in_ECX + 0x28;
  }
  return in_ECX;
}


