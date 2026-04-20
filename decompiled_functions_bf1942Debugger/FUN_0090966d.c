/*
 * Program: BF1942_r.exe
 * Function: FUN_0090966d
 * Entry: 0090966d
 * Naming: address-based
 */


void FUN_0090966d(void)

{
  char cVar1;
  char *in_ECX;
  
  if (in_ECX != (char *)0x0) {
    for (; ((cVar1 = *in_ECX, cVar1 != '\0' && (cVar1 != '/')) && (cVar1 != '\\'));
        in_ECX = in_ECX + 1) {
    }
  }
  return;
}


