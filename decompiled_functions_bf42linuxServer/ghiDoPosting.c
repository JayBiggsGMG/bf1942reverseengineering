// Original: ghiDoPosting
// Cleaned: ghiDoPosting
// Address: 0x080FA1C0


void ghiDoPosting(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x108);
  iVar2 = ghiPostDoPosting(param_1);
  if (iVar2 != 0) {
    if (iVar1 != *(int *)(param_1 + 0x108)) {
      ghiCallPostCallback(param_1);
    }
    if (iVar2 == 1) {
      ghiPostCleanupState(param_1);
      *(undefined4 *)(param_1 + 0xc) = 4;
      ghiCallProgressCallback(param_1,0,0);
    }
    return;
  }
  ghiPostCleanupState();
  return;
}

