/*
 * Program: Battlefield 1942
 * Function: _SBFreeDeadList
 * Entry: 0027347c
 * Naming: semantic
 */


void _SBFreeDeadList(int param_1)

{
  ulonglong uVar1;
  uint local_20 [8];
  
  local_20[0] = *(uint *)(param_1 + 0x5bc);
  uVar1 = (ulonglong)local_20[0];
  if (uVar1 != 0) {
    while ((uVar1 & 0xffffffff) != 0) {
      uVar1 = _SBServerGetNext(uVar1);
      _SBServerFree(local_20);
      local_20[0] = (uint)uVar1;
    }
    *(undefined4 *)(param_1 + 0x5bc) = 0;
  }
  return;
}


