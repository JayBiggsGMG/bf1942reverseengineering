/*
 * Program: BF1942_r.exe
 * Function: FUN_008415b8
 * Entry: 008415b8
 * Naming: address-based
 */


void FUN_008415b8(int param_1,int param_2)

{
  undefined4 in_ECX;
  
  for (; param_1 != param_2; param_1 = param_1 + 0xc) {
    FUN_008407db(in_ECX);
  }
  return;
}


