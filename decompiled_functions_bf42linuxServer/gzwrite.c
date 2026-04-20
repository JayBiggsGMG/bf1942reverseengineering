// Original: gzwrite
// Cleaned: gzwrite
// Address: 0x080FD7E0


int __regparm1 gzwrite(size_t param_1,undefined4 *param_2,undefined4 param_3,size_t param_4)

{
  size_t sVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  
  if ((param_2 == (undefined4 *)0x0) || (*(char *)(param_2 + 0x17) != 'w')) {
    iVar2 = -2;
  }
  else {
    *param_2 = param_3;
    param_2[1] = param_4;
    sVar3 = param_1;
    sVar1 = param_4;
    while (sVar1 != 0) {
      if (param_2[4] == 0) {
        param_2[3] = (void *)param_2[0x12];
        sVar3 = fwrite((void *)param_2[0x12],1,0x4000,(FILE *)param_2[0x10]);
        if (sVar3 != 0x4000) {
          param_2[0xe] = 0xffffffff;
          break;
        }
        param_2[4] = 0x4000;
        param_1 = 0x4000;
      }
      sVar3 = deflate(param_2,0,param_1,param_1);
      param_2[0xe] = sVar3;
      if (sVar3 != 0) break;
      sVar3 = 0;
      param_1 = param_2[1];
      sVar1 = param_1;
    }
    uVar4 = crc32(param_2[0x13],param_3,param_4,sVar3);
    param_2[0x13] = uVar4;
    iVar2 = param_4 - param_2[1];
  }
  return iVar2;
}

