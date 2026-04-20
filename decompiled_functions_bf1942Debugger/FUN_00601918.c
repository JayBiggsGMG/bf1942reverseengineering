/*
 * Program: BF1942_r.exe
 * Function: FUN_00601918
 * Entry: 00601918
 * Naming: address-based
 */


void FUN_00601918(void)

{
  int in_ECX;
  undefined4 in_EDX;
  
  *(undefined4 *)(&DAT_00c4d090 + in_ECX * 4) = in_EDX;
  return;
}


