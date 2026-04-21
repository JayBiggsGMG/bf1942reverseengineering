// Original: inflateSyncPoint
// Cleaned: inflateSyncPoint
// Address: 0x081000F0


undefined4 inflateSyncPoint(int param_1)

{
  undefined4 uVar1;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 0x1c) != 0)) &&
     (*(int *)(*(int *)(param_1 + 0x1c) + 0x14) != 0)) {
    uVar1 = inflate_blocks_sync_point();
    return uVar1;
  }
  return 0xfffffffe;
}

