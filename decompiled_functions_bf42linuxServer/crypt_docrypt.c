// Original: crypt_docrypt
// Cleaned: crypt::docrypt
// Address: 0x08118FC0


void __regparm1 crypt_docrypt(byte *param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  
  if (0 < param_4) {
    iVar2 = 0;
    do {
      pbVar1 = *(byte **)(param_2 + 0x514);
      if ((pbVar1 == (byte *)0x0) || (param_1 = pbVar1 + (-0x4d4 - param_2), (byte *)0x3e < param_1)
         ) {
        *(int *)(param_2 + 0x514) = param_2 + 0x4d4;
        crypt_encrypt(param_2,param_2 + 0x4d4,0x10,param_1);
        pbVar1 = *(byte **)(param_2 + 0x514);
      }
      *(byte *)(iVar2 + param_3) = *(byte *)(iVar2 + param_3) ^ *pbVar1;
      iVar2 = iVar2 + 1;
      param_1 = (byte *)(*(int *)(param_2 + 0x514) + 1);
      *(byte **)(param_2 + 0x514) = param_1;
    } while (iVar2 < param_4);
  }
  return;
}

