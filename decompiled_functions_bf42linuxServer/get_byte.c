// Original: get_byte
// Cleaned: get::byte
// Address: 0x080FD210


uint get_byte(undefined4 *param_1)

{
  int *piVar1;
  size_t sVar2;
  int iVar3;
  uint uVar4;
  
  if (param_1[0xf] == 0) {
    sVar2 = param_1[1];
    if (sVar2 == 0) {
      piVar1 = __errno_location();
      *piVar1 = 0;
      sVar2 = fread((void *)param_1[0x11],1,0x4000,(FILE *)param_1[0x10]);
      param_1[1] = sVar2;
      if (sVar2 == 0) {
        param_1[0xf] = 1;
        iVar3 = ferror((FILE *)param_1[0x10]);
        if (iVar3 != 0) {
          param_1[0xe] = 0xffffffff;
        }
        goto LAB_080fd295;
      }
      *param_1 = param_1[0x11];
    }
    param_1[1] = sVar2 - 1;
    uVar4 = (uint)*(byte *)*param_1;
    *param_1 = (byte *)*param_1 + 1;
  }
  else {
LAB_080fd295:
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

