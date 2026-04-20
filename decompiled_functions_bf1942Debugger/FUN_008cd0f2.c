/*
 * Program: BF1942_r.exe
 * Function: FUN_008cd0f2
 * Entry: 008cd0f2
 * Naming: address-based
 */


int FUN_008cd0f2(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x34) {
    FUN_008cd0d7(in_ECX,param_1);
    in_ECX = in_ECX + 0x34;
  }
  return in_ECX;
}


