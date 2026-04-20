/*
 * Program: Battlefield 1942
 * Function: ___close_file
 * Entry: 00794e60
 * Naming: semantic
 */


ulonglong ___close_file(int param_1)

{
  void *pvVar1;
  int iVar2;
  
  pvVar1 = (void *)FUN_00794be4((short)param_1);
  iVar2 = _close(param_1);
  if (((iVar2 == 0) && (pvVar1 != (void *)0x0)) && (*(char **)((int)pvVar1 + 4) != (char *)0x0)) {
    iVar2 = _unlink(*(char **)((int)pvVar1 + 4));
  }
  if (pvVar1 != (void *)0x0) {
    if (DAT_00aaa3ac == pvVar1) {
      DAT_00aaa3ac = *(void **)((int)pvVar1 + 8);
      if (DAT_00aaa3ac != (void *)0x0) {
        *(undefined4 *)((int)DAT_00aaa3ac + 0xc) = 0;
      }
    }
    else {
      if (*(int *)((int)pvVar1 + 8) != 0) {
        *(undefined4 *)(*(int *)((int)pvVar1 + 8) + 0xc) = *(undefined4 *)((int)pvVar1 + 0xc);
      }
      if (*(int *)((int)pvVar1 + 0xc) != 0) {
        *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + 8) = *(undefined4 *)((int)pvVar1 + 8);
      }
    }
    if (*(void **)((int)pvVar1 + 4) != (void *)0x0) {
      _free(*(void **)((int)pvVar1 + 4));
    }
    _free(pvVar1);
  }
  return (ulonglong)(LZCOUNT(-1 - iVar2) << 0x20) >> 0x25;
}


