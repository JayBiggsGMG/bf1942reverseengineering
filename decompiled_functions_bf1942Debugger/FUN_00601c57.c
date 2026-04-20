/*
 * Program: BF1942_r.exe
 * Function: FUN_00601c57
 * Entry: 00601c57
 * Naming: address-based
 */


void FUN_00601c57(void)

{
  int in_ECX;
  undefined4 in_EDX;
  
  if ((&DAT_00bfdc14)[in_ECX] == '\0') {
    FUN_00601b6b(in_EDX);
    return;
  }
  FUN_006019d8(in_EDX);
  return;
}


