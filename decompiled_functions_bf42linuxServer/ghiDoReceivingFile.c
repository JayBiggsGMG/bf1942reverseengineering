// Original: ghiDoReceivingFile
// Cleaned: ghiDoReceivingFile
// Address: 0x080FAA30


void ghiDoReceivingFile(int param_1)

{
  int iVar1;
  undefined4 local_2020;
  undefined1 local_201c [8204];
  
  if (*(int *)(param_1 + 0xbc) == 0) {
    while( true ) {
      local_2020 = 0x2000;
      iVar1 = ghiDoReceive(param_1,local_201c,&local_2020,0);
      if (iVar1 == 3) {
        return;
      }
      if (iVar1 == 1) {
        return;
      }
      if (iVar1 == 2) break;
      iVar1 = ghiProcessIncomingFileData(param_1,local_201c,local_2020,iVar1);
      if (iVar1 == 0) {
        return;
      }
      if (*(int *)(param_1 + 0xbc) != 0) {
        return;
      }
    }
    *(undefined4 *)(param_1 + 0xbc) = 1;
  }
  return;
}

