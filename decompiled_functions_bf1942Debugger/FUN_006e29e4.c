/*
 * Program: BF1942_r.exe
 * Function: FUN_006e29e4
 * Entry: 006e29e4
 * Naming: address-based
 */


int FUN_006e29e4(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x30) {
    FUN_006e258b(param_1);
    in_ECX = in_ECX + 0x30;
  }
  return in_ECX;
}


