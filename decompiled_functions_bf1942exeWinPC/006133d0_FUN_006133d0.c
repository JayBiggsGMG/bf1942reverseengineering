// Function: FUN_006133d0
// Address: 006133d0


undefined4 __thiscall
FUN_006133d0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x20);
  if ((int)uVar1 < 0) {
    return 0xffffffff;
  }
  iVar2 = *(int *)(DAT_009c9664 + 0x18);
  if (((iVar2 != 0) && (uVar1 < (uint)(*(int *)(DAT_009c9664 + 0x1c) - iVar2 >> 2))) &&
     (iVar2 = *(int *)(iVar2 + uVar1 * 4), iVar2 != 0)) {
    *param_2 = *(undefined4 *)(iVar2 + 0x100);
    *param_3 = *(undefined4 *)(iVar2 + 0x104);
    *param_4 = *(undefined4 *)(iVar2 + 0x108);
    return *(undefined4 *)(param_1 + 0x20);
  }
  return 0xffffffff;
}


