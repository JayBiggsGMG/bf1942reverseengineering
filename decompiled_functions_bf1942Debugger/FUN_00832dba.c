/*
 * Program: BF1942_r.exe
 * Function: FUN_00832dba
 * Entry: 00832dba
 * Naming: address-based
 */


void FUN_00832dba(undefined4 param_1)

{
  int in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    FUN_00832c24(in_ECX,param_1);
    in_ECX = in_ECX + 8;
  }
  return;
}


