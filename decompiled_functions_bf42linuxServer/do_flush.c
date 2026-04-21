// Original: do_flush
// Cleaned: do::flush
// Address: 0x080FD970


uint do_flush(int param_1,undefined4 param_2)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  size_t sVar5;
  size_t __n;
  
  bVar1 = false;
  if ((param_1 == 0) || (*(char *)(param_1 + 0x5c) != 'w')) {
    uVar2 = 0xfffffffe;
  }
  else {
    *(undefined4 *)(param_1 + 4) = 0;
    iVar4 = *(int *)(param_1 + 0x10);
    do {
      uVar3 = 0x4000;
      __n = 0x4000 - iVar4;
      if (__n != 0) {
        sVar5 = fwrite(*(void **)(param_1 + 0x48),1,__n,*(FILE **)(param_1 + 0x40));
        if (sVar5 != __n) {
          *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
          return 0xffffffff;
        }
        uVar3 = *(undefined4 *)(param_1 + 0x48);
        *(undefined4 *)(param_1 + 0x10) = 0x4000;
        *(undefined4 *)(param_1 + 0xc) = uVar3;
      }
      if (bVar1) {
        uVar2 = *(uint *)(param_1 + 0x38);
        break;
      }
      iVar4 = deflate(param_1,param_2,uVar3,uVar3);
      *(int *)(param_1 + 0x38) = iVar4;
      if ((__n == 0) && (iVar4 == -5)) {
        *(undefined4 *)(param_1 + 0x38) = 0;
      }
      iVar4 = *(int *)(param_1 + 0x10);
      bVar1 = false;
      if (iVar4 == 0) {
        uVar2 = *(uint *)(param_1 + 0x38);
        if (uVar2 == 1) goto LAB_080fd9f0;
      }
      else {
        uVar2 = *(uint *)(param_1 + 0x38);
LAB_080fd9f0:
        bVar1 = true;
      }
    } while (uVar2 < 2);
    if (uVar2 == 1) {
      uVar2 = 0;
    }
  }
  return uVar2;
}

