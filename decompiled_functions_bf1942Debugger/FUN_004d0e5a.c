/*
 * Program: BF1942_r.exe
 * Function: FUN_004d0e5a
 * Entry: 004d0e5a
 * Naming: address-based
 */


void FUN_004d0e5a(int param_1)

{
  int in_ECX;
  void *in_EDX;
  
  FUN_004d0d32(param_1);
  memcpy((void *)(*(size_t *)(in_ECX + 8) * param_1 + *(int *)(in_ECX + 0x14)),in_EDX,
         *(size_t *)(in_ECX + 8));
  return;
}


