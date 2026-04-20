// Original: ghiSendBuffer
// Cleaned: ghiSendBuffer
// Address: 0x080F77E0


undefined4 ghiSendBuffer(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int local_18;
  int local_14;
  
  while( true ) {
    iVar1 = ghiSocketSelect(*(undefined4 *)(param_2 + 0x40),0,&local_18,&local_14);
    if ((iVar1 == 0) || (local_14 != 0)) {
      *(undefined4 *)(param_2 + 0xbc) = 1;
      *(undefined4 *)(param_2 + 0x30) = 5;
      piVar2 = __errno_location();
      *(int *)(param_2 + 0x44) = *piVar2;
      return 0;
    }
    if (local_18 == 0) {
      return 1;
    }
    iVar1 = *(int *)(param_2 + 0x58);
    iVar1 = ghiDoSend(param_2,*(int *)(param_2 + 0x4c) + iVar1,*(int *)(param_2 + 0x54) - iVar1,
                      iVar1);
    if (iVar1 == -1) break;
    iVar1 = iVar1 + *(int *)(param_2 + 0x58);
    *(int *)(param_2 + 0x58) = iVar1;
    if (*(int *)(param_2 + 0x54) <= iVar1) {
      return 1;
    }
  }
  return 0;
}

