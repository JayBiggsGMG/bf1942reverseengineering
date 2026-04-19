// Function: FUN_00685ca0
// Address: 00685ca0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00685ca0(int param_1)

{
  float fVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float local_14;
  
  iVar3 = DAT_00959e64 + -1;
  iVar5 = 0;
  local_14 = 0.0;
  iVar4 = DAT_00959e64;
  if (0 < iVar3) {
    do {
      iVar6 = 0;
      if (0 < iVar3) {
        do {
          uVar2 = (**(code **)(*DAT_009a945c + 0x1c))
                            (*(int *)(param_1 + 0x20) + iVar6,*(int *)(param_1 + 0x24) + iVar5);
          if (local_14 < (float)uVar2 * _DAT_00a5c444) {
            local_14 = (float)uVar2 * _DAT_00a5c444;
          }
          iVar6 = iVar6 + 1;
          iVar4 = DAT_00959e64;
        } while (iVar6 < DAT_00959e64 + -1);
      }
      iVar5 = iVar5 + 1;
      iVar3 = iVar4 + -1;
    } while (iVar5 < iVar3);
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x4c) = 1;
  fVar1 = (float)DAT_00959e64 - _DAT_008c53c8;
  *(undefined1 *)(param_1 + 0x4c) = 1;
  *(float *)(param_1 + 0x38) = fVar1;
  *(float *)(param_1 + 0x3c) = local_14;
  *(float *)(param_1 + 0x40) = fVar1;
  return;
}


