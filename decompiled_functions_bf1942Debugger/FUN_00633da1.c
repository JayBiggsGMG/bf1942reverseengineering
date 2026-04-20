/*
 * Program: BF1942_r.exe
 * Function: FUN_00633da1
 * Entry: 00633da1
 * Naming: address-based
 */


void FUN_00633da1(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    FUN_00632fff(in_ECX,param_1);
    in_ECX = in_ECX + 0x10;
  }
  return;
}


