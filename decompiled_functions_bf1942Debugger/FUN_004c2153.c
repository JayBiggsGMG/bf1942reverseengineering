/*
 * Program: BF1942_r.exe
 * Function: FUN_004c2153
 * Entry: 004c2153
 * Naming: address-based
 */


void FUN_004c2153(void)

{
  size_t sVar1;
  int *in_ECX;
  char *in_EDX;
  
  if (*in_ECX == 0) {
    if (((in_EDX != (char *)0x0) && (*in_EDX != '\0')) && (sVar1 = strlen(in_EDX), sVar1 < 0x80)) {
      FUN_004cc0e8(in_ECX + 7,"NICK :%s");
      strcpy((char *)(in_ECX + 0x59),in_EDX);
      return;
    }
    if ((code *)in_ECX[5] != (code *)0x0) {
      (*(code *)in_ECX[5])(in_ECX[6]);
    }
  }
  return;
}


