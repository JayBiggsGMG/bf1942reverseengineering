/*
 * Program: BF1942_r.exe
 * Function: FUN_00734565
 * Entry: 00734565
 * Naming: address-based
 */


void FUN_00734565(void)

{
  void *in_ECX;
  size_t in_EDX;
  
  memcpy(in_ECX,DAT_00d05768,in_EDX);
  DAT_00d05768 = (void *)((int)DAT_00d05768 + in_EDX);
  return;
}


