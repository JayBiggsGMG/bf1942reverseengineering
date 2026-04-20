// Original: gzsetparams
// Cleaned: gzsetparams
// Address: 0x080FD190


undefined4 gzsetparams(int param_1)

{
  undefined4 uVar1;
  size_t sVar2;
  
  if ((param_1 != 0) && (*(char *)(param_1 + 0x5c) == 'w')) {
    if (*(int *)(param_1 + 0x10) == 0) {
      *(void **)(param_1 + 0xc) = *(void **)(param_1 + 0x48);
      sVar2 = fwrite(*(void **)(param_1 + 0x48),1,0x4000,*(FILE **)(param_1 + 0x40));
      if (sVar2 != 0x4000) {
        *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
      }
      *(undefined4 *)(param_1 + 0x10) = 0x4000;
    }
    uVar1 = deflateParams();
    return uVar1;
  }
  return 0xfffffffe;
}

