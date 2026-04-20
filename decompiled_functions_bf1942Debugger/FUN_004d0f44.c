/*
 * Program: BF1942_r.exe
 * Function: FUN_004d0f44
 * Entry: 004d0f44
 * Naming: address-based
 */


int FUN_004d0f44(void)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar1 = DAT_00c24f08;
  iVar2 = 0;
  if (0 < DAT_00c24f08) {
    do {
      if (**(int **)(DAT_00c24f10 + iVar2 * 4) == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_00c24f08);
  }
  iVar2 = DAT_00c24f08 + 4;
  pvVar3 = realloc((void *)DAT_00c24f10,iVar2 * 4);
  iVar5 = iVar1;
  if (pvVar3 != (void *)0x0) {
    while( true ) {
      DAT_00c24f10 = (int)pvVar3;
      if (iVar2 <= iVar5) {
        DAT_00c24f08 = iVar2;
        return iVar1;
      }
      puVar4 = malloc(0x118);
      *(undefined4 **)(DAT_00c24f10 + iVar5 * 4) = puVar4;
      if (puVar4 == (undefined4 *)0x0) break;
      *puVar4 = 0;
      pvVar3 = (void *)DAT_00c24f10;
      iVar5 = iVar5 + 1;
    }
    while (iVar5 = iVar5 + -1, iVar1 <= iVar5) {
      free(*(void **)(DAT_00c24f10 + iVar5 * 4));
    }
  }
  return -1;
}


