// Function: FUN_00613230
// Address: 00613230


undefined4 __fastcall FUN_00613230(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = *(uint *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x18) = 0;
  if ((((-1 < (int)uVar1) && (iVar2 = *(int *)(DAT_009c9664 + 0x18), iVar2 != 0)) &&
      (uVar1 < (uint)(*(int *)(DAT_009c9664 + 0x1c) - iVar2 >> 2))) &&
     ((piVar3 = *(int **)(iVar2 + uVar1 * 4), piVar3 != (int *)0x0 && (iVar2 = *piVar3, -1 < iVar2))
     )) {
    *(int *)(param_1 + 0x18) = iVar2;
  }
  return *(undefined4 *)(param_1 + 0x18);
}


