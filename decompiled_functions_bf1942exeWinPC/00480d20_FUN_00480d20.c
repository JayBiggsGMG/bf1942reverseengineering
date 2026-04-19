// Function: FUN_00480d20
// Address: 00480d20


int FUN_00480d20(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  
  iVar2 = DAT_0097a0b8;
  iVar3 = 0;
  if (0 < DAT_0097a0b8) {
    do {
      if (**(int **)(DAT_0097a0c0 + iVar3 * 4) == 0) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_0097a0b8);
  }
  iVar3 = DAT_0097a0b8 + 4;
  pvVar4 = realloc((void *)DAT_0097a0c0,iVar3 * 4);
  iVar1 = iVar2;
  if (pvVar4 == (void *)0x0) {
    return -1;
  }
  while( true ) {
    DAT_0097a0c0 = (int)pvVar4;
    if (iVar3 <= iVar1) {
      DAT_0097a0b8 = iVar3;
      return iVar2;
    }
    puVar5 = malloc(0x118);
    *(undefined4 **)(DAT_0097a0c0 + iVar1 * 4) = puVar5;
    if (puVar5 == (undefined4 *)0x0) break;
    *puVar5 = 0;
    pvVar4 = (void *)DAT_0097a0c0;
    iVar1 = iVar1 + 1;
  }
  while (iVar1 = iVar1 + -1, iVar2 <= iVar1) {
    free(*(void **)(DAT_0097a0c0 + iVar1 * 4));
  }
  return -1;
}


