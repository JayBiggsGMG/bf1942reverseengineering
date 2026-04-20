// Original: xcode_buf
// Cleaned: xcode::buf
// Address: 0x08115310


void xcode_buf(int param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  
  iVar3 = 0;
  pbVar2 = &enc;
  if (0 < param_2) {
    do {
      bVar1 = *pbVar2;
      pbVar2 = pbVar2 + 1;
      *(byte *)(iVar3 + param_1) = *(byte *)(iVar3 + param_1) ^ bVar1;
      if (*pbVar2 == 0) {
        pbVar2 = &enc;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2);
  }
  return;
}

