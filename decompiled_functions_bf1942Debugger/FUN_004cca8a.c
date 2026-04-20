/*
 * Program: BF1942_r.exe
 * Function: FUN_004cca8a
 * Entry: 004cca8a
 * Naming: address-based
 */


void FUN_004cca8a(void)

{
  void *pvVar1;
  int in_ECX;
  int in_EDX;
  
  pvVar1 = realloc(*(void **)(in_EDX + 8),*(int *)(in_EDX + 4) * 4 + 4);
  if (pvVar1 != (void *)0x0) {
    *(void **)(in_EDX + 8) = pvVar1;
    pvVar1 = realloc(*(void **)(in_EDX + 0xc),*(int *)(in_EDX + 4) * 4 + 4);
    if (pvVar1 != (void *)0x0) {
      *(void **)(in_EDX + 0xc) = pvVar1;
      *(int *)(*(int *)(in_EDX + 8) + *(int *)(in_EDX + 4) * 4) = in_ECX;
      *(undefined4 *)(*(int *)(in_EDX + 0xc) + *(int *)(in_EDX + 4) * 4) =
           *(undefined4 *)(in_ECX + 0xb4);
      *(int *)(in_EDX + 4) = *(int *)(in_EDX + 4) + 1;
    }
  }
  return;
}


