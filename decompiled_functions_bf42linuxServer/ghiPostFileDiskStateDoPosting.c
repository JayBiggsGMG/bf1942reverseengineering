// Original: ghiPostFileDiskStateDoPosting
// Cleaned: ghiPostFileDiskStateDoPosting
// Address: 0x080F9990


undefined4 ghiPostFileDiskStateDoPosting(int param_1,int param_2)

{
  size_t sVar1;
  int iVar2;
  undefined1 local_101c [4108];
  
  while (sVar1 = fread(local_101c,1,0x1000,*(FILE **)(param_1 + 8)), 0 < (int)sVar1) {
    iVar2 = *(int *)(param_1 + 4) + sVar1;
    *(int *)(param_1 + 4) = iVar2;
    if (*(int *)(param_1 + 0xc) < iVar2) break;
    iVar2 = ghiTrySendThenBuffer(param_2,local_101c,sVar1,iVar2);
    if (iVar2 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 4) == *(int *)(param_1 + 0xc)) {
      return 1;
    }
    if (iVar2 != 1) {
      return 2;
    }
  }
  *(undefined4 *)(param_2 + 0xbc) = 1;
  *(undefined4 *)(param_2 + 0x30) = 0xe;
  return 0;
}

