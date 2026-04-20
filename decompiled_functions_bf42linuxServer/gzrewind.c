// Original: gzrewind
// Cleaned: gzrewind
// Address: 0x080FDC40


int __regparm2 gzrewind(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_3 == (undefined4 *)0x0) || (*(char *)(param_3 + 0x17) != 'r')) {
    iVar1 = -1;
  }
  else {
    param_3[0xe] = 0;
    *param_3 = param_3[0x11];
    param_3[0xf] = 0;
    param_3[1] = 0;
    uVar2 = crc32(0,0,0,param_3[0x11],param_2);
    param_3[0x13] = uVar2;
    if (param_3[0x18] == 0) {
      rewind((FILE *)param_3[0x10]);
      iVar1 = 0;
    }
    else {
      inflateReset(param_3);
      iVar1 = fseek((FILE *)param_3[0x10],param_3[0x18],0);
    }
  }
  return iVar1;
}

