/*
 * Program: BF1942_r.exe
 * Function: FUN_004cca1b
 * Entry: 004cca1b
 * Naming: address-based
 */


void FUN_004cca1b(void)

{
  int iVar1;
  char *in_EDX;
  char local_160 [348];
  
  strcpy(local_160,in_EDX);
  iVar1 = FUN_004d0e86(&DAT_004cc8e2,0,0);
  if (iVar1 == -1) {
    FUN_004c7640();
  }
  else {
    FUN_004d0bd4();
  }
  return;
}


