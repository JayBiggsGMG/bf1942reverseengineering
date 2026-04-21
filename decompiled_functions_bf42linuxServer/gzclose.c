// Original: gzclose
// Cleaned: gzclose
// Address: 0x080FDDA0


undefined4 __regparm1 gzclose(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 != 0) {
    if (*(char *)(param_2 + 0x5c) == 'w') {
      iVar2 = do_flush(param_2,4,param_1,param_1,param_1);
      if (iVar2 == 0) {
        putLong(*(undefined4 *)(param_2 + 0x40),*(undefined4 *)(param_2 + 0x4c),0,0);
        putLong(*(undefined4 *)(param_2 + 0x40),*(undefined4 *)(param_2 + 8));
      }
    }
    uVar1 = destroy();
    return uVar1;
  }
  return 0xfffffffe;
}

