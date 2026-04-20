/*
 * Program: BF1942_r.exe
 * Function: FUN_005c73d9
 * Entry: 005c73d9
 * Naming: address-based
 */


int FUN_005c73d9(int param_1,int param_2)

{
  int in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x1f) {
    FUN_005c7004();
    in_ECX = in_ECX + 0x1f;
  }
  return in_ECX;
}


