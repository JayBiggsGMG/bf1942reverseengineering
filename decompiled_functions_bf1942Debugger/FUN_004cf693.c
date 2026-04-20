/*
 * Program: BF1942_r.exe
 * Function: FUN_004cf693
 * Entry: 004cf693
 * Naming: address-based
 */


void FUN_004cf693(void)

{
  int iVar1;
  char local_18 [20];
  
  builtin_strncpy(local_18,"key.gamespy.com",0x10);
  if (DAT_00bfc430 == -1) {
    FUN_004c778c();
    iVar1 = FUN_004cf179();
    if (iVar1 < 0) {
      return;
    }
    if (DAT_00c24bb8 == '\0') {
      strcpy(&DAT_00c24bb8,local_18);
    }
    FUN_004cf026(0x74d6,0);
  }
  FUN_004cee45();
  return;
}


