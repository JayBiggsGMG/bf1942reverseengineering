// Original: ghiTrySendThenBuffer
// Cleaned: ghiTrySendThenBuffer
// Address: 0x080F7CA0


char ghiTrySendThenBuffer(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = *(int *)(param_1 + 0x54);
  if (iVar1 == 0) {
    iVar2 = ghiDoSend(param_1,param_2,param_3,0);
    if (iVar2 == -1) {
      return '\0';
    }
    iVar1 = 1;
    if (iVar2 == param_3) {
      return '\x01';
    }
  }
  iVar1 = ghiAppendDataToBuffer(param_1 + 0x48,iVar2 + param_2,param_3 - iVar2,iVar1);
  return (iVar1 != 0) * '\x02';
}

