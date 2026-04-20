/*
 * Program: BF1942_r.exe
 * Function: FUN_004d2bc7
 * Entry: 004d2bc7
 * Naming: address-based
 */


void FUN_004d2bc7(void)

{
  void *in_ECX;
  
  if ((in_ECX != (void *)0x0) && (*(void **)((int)in_ECX + 4) != (void *)0x0)) {
    if (*(int *)((int)in_ECX + 0x1c) == 0) {
      free(*(void **)((int)in_ECX + 4));
    }
    memset(in_ECX,0,0x20);
  }
  return;
}


