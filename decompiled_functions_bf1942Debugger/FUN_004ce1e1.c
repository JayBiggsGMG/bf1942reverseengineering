/*
 * Program: BF1942_r.exe
 * Function: FUN_004ce1e1
 * Entry: 004ce1e1
 * Naming: address-based
 */


int FUN_004ce1e1(void)

{
  int in_EAX;
  char *pcVar1;
  char *in_ECX;
  int in_EDX;
  
  pcVar1 = in_ECX;
  if (in_EAX != 0) {
    do {
      if (pcVar1 == in_ECX + in_EDX) break;
      if (*pcVar1 == '\\') {
        in_EAX = in_EAX + -1;
      }
      pcVar1 = pcVar1 + 1;
    } while (in_EAX != 0);
    if (in_EAX != 0) {
      return -1;
    }
  }
  return (int)pcVar1 - (int)in_ECX;
}


