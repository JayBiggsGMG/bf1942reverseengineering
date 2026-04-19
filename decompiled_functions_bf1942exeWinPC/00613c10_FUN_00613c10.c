// Function: FUN_00613c10
// Address: 00613c10


undefined4 __fastcall FUN_00613c10(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((DAT_009c9664 == 0) || (uVar1 = *(uint *)(param_1 + 0x20), (int)uVar1 < 0)) {
    return 0xffffffff;
  }
  iVar2 = *(int *)(DAT_009c9664 + 0x18);
  if ((iVar2 != 0) &&
     ((uVar1 < (uint)(*(int *)(DAT_009c9664 + 0x1c) - iVar2 >> 2) &&
      (*(int *)(iVar2 + uVar1 * 4) != 0)))) {
    uVar3 = FUN_006139b0();
    return uVar3;
  }
  return 0xffffffff;
}


