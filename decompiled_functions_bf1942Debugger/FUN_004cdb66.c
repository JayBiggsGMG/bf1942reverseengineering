/*
 * Program: BF1942_r.exe
 * Function: FUN_004cdb66
 * Entry: 004cdb66
 * Naming: address-based
 */


void FUN_004cdb66(void)

{
  void *in_ECX;
  
  FUN_004d0d67();
  FUN_004c7579();
  free(*(void **)((int)in_ECX + 8));
  free(in_ECX);
  WSACleanup();
  return;
}


