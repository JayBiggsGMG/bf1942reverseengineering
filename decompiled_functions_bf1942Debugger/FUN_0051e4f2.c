/*
 * Program: BF1942_r.exe
 * Function: FUN_0051e4f2
 * Entry: 0051e4f2
 * Naming: address-based
 */


undefined4 FUN_0051e4f2(void)

{
  char cVar1;
  char *in_ECX;
  
  if (*in_ECX != '\0') {
    cVar1 = FUN_0051db87();
    if (cVar1 == '\0') {
      return 1;
    }
  }
  return 0;
}


