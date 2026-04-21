// Function: FUN_00613440
// Address: 00613440


undefined4 __fastcall FUN_00613440(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x20);
  if ((int)uVar1 < 0) {
    return 0;
  }
  iVar2 = *(int *)(DAT_009c9664 + 0x18);
  if (((iVar2 != 0) && (uVar1 < (uint)(*(int *)(DAT_009c9664 + 0x1c) - iVar2 >> 2))) &&
     (iVar2 = *(int *)(iVar2 + uVar1 * 4), iVar2 != 0)) {
    return *(undefined4 *)(iVar2 + 0x2c);
  }
  return 0;
}


