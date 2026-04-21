// Original: ghiPostDoPosting
// Cleaned: ghiPostDoPosting
// Address: 0x080F9C00


undefined4 ghiPostDoPosting(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined8 uVar3;
  
  uVar3 = ArrayLength(*(undefined4 *)(param_1 + 0x100));
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  iVar1 = *(int *)(param_1 + 0x54);
  if (iVar1 != 0) {
    iVar1 = ghiSendBuffer(param_1 + 0x48,param_1,iVar1,iVar1);
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x58) < *(int *)(param_1 + 0x54)) {
      return 2;
    }
    ghiResetBuffer(param_1 + 0x48);
    uVar2 = extraout_EDX;
    if (*(int *)(param_1 + 0x104) == (int)uVar3) {
      return 1;
    }
  }
  iVar1 = *(int *)(param_1 + 0x104);
  while( true ) {
    if ((int)uVar3 <= iVar1) {
      iVar1 = *(int *)(*(int *)(param_1 + 0xfc) + 0xc);
      if ((iVar1 != 0) &&
         (iVar1 = ghiTrySendThenBuffer
                            (param_1,"\r\n--Qr4G823s23d---<<><><<<>--7d118e0536--\r\n",0x2b,iVar1),
         iVar1 == 0)) {
        return 0;
      }
      if (*(int *)(param_1 + 0x54) != 0) {
        return 2;
      }
      return 1;
    }
    uVar2 = ArrayNth(*(undefined4 *)(param_1 + 0x100),iVar1,uVar2,uVar2);
    iVar1 = ghiPostStateDoPosting(uVar2,param_1,*(int *)(param_1 + 0x104) == 0);
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = 2;
    if (iVar1 == 2) break;
    iVar1 = *(int *)(param_1 + 0x104) + 1;
    *(int *)(param_1 + 0x104) = iVar1;
  }
  return 2;
}

