// Original: gs_xcode_buf
// Cleaned: xcode::buf
// Address: 0x081051A0


void gs_xcode_buf(int param_1,int param_2,byte *param_3)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  iVar1 = 0;
  pbVar3 = param_3;
  if (0 < param_2) {
    do {
      pbVar2 = pbVar3 + 1;
      *(byte *)(iVar1 + param_1) = *(byte *)(iVar1 + param_1) ^ *pbVar3;
      pbVar3 = pbVar2;
      if (*pbVar2 == 0) {
        pbVar3 = param_3;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_2);
  }
  return;
}

