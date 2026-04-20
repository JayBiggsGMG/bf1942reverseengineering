/*
 * Program: BF1942_r.exe
 * Function: FUN_006e730e
 * Entry: 006e730e
 * Naming: address-based
 */


void FUN_006e730e(size_t param_1)

{
  void *pvVar1;
  int in_ECX;
  
  pvVar1 = realloc(*(void **)(in_ECX + 0xc),param_1);
  *(size_t *)(in_ECX + 0x14) = param_1;
  *(void **)(in_ECX + 0xc) = pvVar1;
  return;
}


