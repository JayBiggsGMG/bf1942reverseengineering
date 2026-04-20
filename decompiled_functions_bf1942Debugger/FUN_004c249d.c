/*
 * Program: BF1942_r.exe
 * Function: FUN_004c249d
 * Entry: 004c249d
 * Naming: address-based
 */


void FUN_004c249d(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    FUN_004cc0e8(in_ECX + 7,"PART %s :%s");
    FUN_004cca1b();
  }
  return;
}


