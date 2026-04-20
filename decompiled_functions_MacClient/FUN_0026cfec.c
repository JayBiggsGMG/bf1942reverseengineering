/*
 * Program: Battlefield 1942
 * Function: FUN_0026cfec
 * Entry: 0026cfec
 * Naming: address-based
 */


void FUN_0026cfec(int param_1)

{
  int iVar1;
  void *pvVar2;
  
  iVar1 = *(int *)(param_1 + 4) + *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 4) = iVar1;
  pvVar2 = _realloc(*(void **)(param_1 + 0x14),iVar1 * *(int *)(param_1 + 8));
  *(void **)(param_1 + 0x14) = pvVar2;
  return;
}


