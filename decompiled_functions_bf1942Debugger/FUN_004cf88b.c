/*
 * Program: BF1942_r.exe
 * Function: FUN_004cf88b
 * Entry: 004cf88b
 * Naming: address-based
 */


void FUN_004cf88b(void)

{
  int iVar1;
  undefined4 in_ECX;
  int in_EDX;
  int *_Memory;
  
  iVar1 = FUN_004cf0db(in_ECX);
  if (iVar1 != 0) {
    for (_Memory = *(int **)(iVar1 + 8); _Memory != (int *)0x0; _Memory = (int *)_Memory[1]) {
      if (*(int *)*_Memory == in_EDX) {
        FUN_004cf480(iVar1);
        FUN_004cf124(iVar1 + 4);
        if (*(void **)(*_Memory + 0x48) != (void *)0x0) {
          free(*(void **)(*_Memory + 0x48));
        }
        free((void *)*_Memory);
        free(_Memory);
        return;
      }
    }
  }
  return;
}


