// Original: ghiProcessIncomingFileData
// Cleaned: ghiProcessIncomingFileData
// Address: 0x080FA560


undefined4 ghiProcessIncomingFileData(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_EDX;
  
  if (*(int *)(param_1 + 0xd0) == 0) {
    uVar4 = ghiDeliverIncomingFileData();
    return uVar4;
  }
  while( true ) {
    while( true ) {
      if (param_3 < 1) {
        return 1;
      }
      iVar2 = *(int *)(param_1 + 0xe8);
      if (iVar2 == 0) break;
      if (iVar2 == 1) {
        iVar2 = *(int *)(param_1 + 0xe4);
        iVar3 = param_3;
        if (iVar2 < param_3) {
          iVar3 = iVar2;
        }
        iVar2 = ghiDeliverIncomingFileData(param_1,param_2,iVar3,iVar2);
        if (iVar2 == 0) {
          return 0;
        }
        param_2 = param_2 + iVar3;
        param_3 = param_3 - iVar3;
        iVar3 = *(int *)(param_1 + 0xe4) - iVar3;
        *(int *)(param_1 + 0xe4) = iVar3;
        if (iVar3 == 0) {
          *(undefined4 *)(param_1 + 0xe8) = 2;
        }
      }
      else {
        if (iVar2 != 2) {
          if (iVar2 == 3) {
            *(undefined4 *)(param_1 + 0xbc) = 1;
            return 1;
          }
          return 0;
        }
        pcVar1 = strchr(param_2,10);
        if (pcVar1 == (char *)0x0) {
          return 1;
        }
        *(undefined4 *)(param_1 + 0xe0) = 0;
        *(undefined4 *)(param_1 + 0xe4) = 0;
        param_3 = param_3 - ((int)(pcVar1 + 1) - (int)param_2);
        *(undefined4 *)(param_1 + 0xe8) = 0;
        *(undefined1 *)(param_1 + 0xd4) = 0;
        param_2 = pcVar1 + 1;
      }
    }
    pcVar1 = strchr(param_2,10);
    if (pcVar1 == (char *)0x0) {
      ghiAppendToChunkHeaderBuffer(param_1,param_2,param_3,0);
      return 1;
    }
    ghiAppendToChunkHeaderBuffer(param_1,param_2,pcVar1 + (-1 - (int)param_2),extraout_EDX);
    param_3 = param_3 - ((int)(pcVar1 + 1) - (int)param_2);
    iVar2 = ghiParseChunkSize(param_1);
    *(int *)(param_1 + 0xe4) = iVar2;
    if (iVar2 == -1) break;
    *(uint *)(param_1 + 0xe8) = (uint)(iVar2 == 0) * 2 + 1;
    param_2 = pcVar1 + 1;
  }
  *(undefined4 *)(param_1 + 0xbc) = 1;
  *(undefined4 *)(param_1 + 0x30) = 7;
  return 0;
}

