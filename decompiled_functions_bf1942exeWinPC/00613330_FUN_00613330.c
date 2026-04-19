// Function: FUN_00613330
// Address: 00613330


void __thiscall FUN_00613330(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  if (((((DAT_009c9664 != 0) && (uVar2 = *(uint *)(param_1 + 0x20), -1 < (int)uVar2)) &&
       (iVar3 = *(int *)(DAT_009c9664 + 0x18), iVar3 != 0)) &&
      ((uVar2 < (uint)(*(int *)(DAT_009c9664 + 0x1c) - iVar3 >> 2) &&
       (iVar3 = *(int *)(iVar3 + uVar2 * 4), iVar3 != 0)))) && (*(int *)(iVar3 + 0x150) != 0)) {
    if (((param_3 < (uint)((*(int *)(iVar3 + 0x154) - *(int *)(iVar3 + 0x150)) / 0xc)) &&
        (piVar1 = (int *)(*(int *)(iVar3 + 0x150) + param_3 * 0xc), piVar1 != (int *)0x0)) &&
       (*piVar1 != 0)) {
      *(char *)(*(int *)(*piVar1 + 0x1c) + 0x48) = (char)piVar1[2];
      FUN_0066b740(param_2,*(undefined4 *)(param_1 + 0x30),0x3f800000,param_4);
    }
  }
  return;
}


