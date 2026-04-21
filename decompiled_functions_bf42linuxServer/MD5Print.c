// Original: MD5Print
// Cleaned: MD5Print
// Address: 0x08113C20


void __regparm1 MD5Print(int param_1,int param_2,char *param_3)

{
  byte *pbVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    pbVar1 = (byte *)(uVar2 + param_2);
    uVar2 = uVar2 + 1;
    param_1 = sprintf(param_3,"%02x",(uint)*pbVar1,param_1);
    param_3 = param_3 + 2;
  } while (uVar2 < 0x10);
  return;
}

