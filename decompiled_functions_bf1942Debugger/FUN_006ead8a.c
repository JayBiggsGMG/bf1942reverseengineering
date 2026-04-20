/*
 * Program: BF1942_r.exe
 * Function: FUN_006ead8a
 * Entry: 006ead8a
 * Naming: address-based
 */


int FUN_006ead8a(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x18) {
    FUN_006ead40(in_ECX,param_1);
    in_ECX = in_ECX + 0x18;
  }
  return in_ECX;
}


