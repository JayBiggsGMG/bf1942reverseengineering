// Original: MD5Final
// Cleaned: MD5Final
// Address: 0x08113340


void MD5Final(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 local_14 [8];
  
  Encode(local_14,param_2 + 0x10,8);
  iVar2 = 0x38;
  uVar1 = *(uint *)(param_2 + 0x10) >> 3 & 0x3f;
  if (0x37 < uVar1) {
    iVar2 = 0x78;
  }
  MD5Update(param_2,PADDING,iVar2 - uVar1,uVar1);
  MD5Update(param_2,local_14,8);
  Encode(param_1,param_2,0x10);
  MD5_memset(param_2,0,0x58);
  return;
}

