/*
 * Program: BF1942_r.exe
 * Function: FUN_004cf8e3
 * Entry: 004cf8e3
 * Naming: address-based
 */


void FUN_004cf8e3(void)

{
  int iVar1;
  undefined4 in_ECX;
  int *_Memory;
  
  iVar1 = FUN_004cf0db(in_ECX);
  if ((iVar1 != 0) && (_Memory = *(int **)(iVar1 + 8), _Memory != (int *)0x0)) {
    do {
      FUN_004cf480(iVar1);
      FUN_004cf124(iVar1 + 4);
      if (*(void **)(*_Memory + 0x48) != (void *)0x0) {
        free(*(void **)(*_Memory + 0x48));
      }
      free((void *)*_Memory);
      free(_Memory);
      _Memory = *(int **)(iVar1 + 8);
    } while (_Memory != (int *)0x0);
  }
  return;
}


