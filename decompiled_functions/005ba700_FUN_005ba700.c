// Function: FUN_005ba700
// Address: 005ba700


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005ba700(int param_1,int param_2)

{
  float *pfVar1;
  undefined4 unaff_EBX;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float local_2c;
  float local_28;
  int local_24;
  int local_20;
  undefined4 local_14;
  float local_10;
  
  local_14 = *(undefined4 *)(param_1 + 0x34);
  local_10 = *(float *)(param_1 + 0x38);
  local_28 = local_10 - _DAT_009595d0 * _DAT_008c4220;
  if (0 < param_2) {
    pfVar1 = (float *)FUN_0040caf0(0);
    local_24 = 0;
    local_20 = param_2;
    do {
      local_2c = *pfVar1 - _DAT_009595d0 * _DAT_008c4220;
      iVar2 = param_2;
      iVar3 = local_24;
      do {
        if (*(int *)(iVar3 + DAT_009ab958) != 0) {
          fVar4 = (float10)(**(code **)(*DAT_009a9458 + 0x44))(local_2c,local_28);
          local_10 = (float)fVar4;
          local_14 = unaff_EBX;
          (**(code **)(**(int **)(iVar3 + DAT_009ab958) + 0x38))(&local_14);
        }
        iVar3 = iVar3 + 4;
        iVar2 = iVar2 + -1;
        local_2c = _DAT_009595d0 + local_2c;
      } while (iVar2 != 0);
      local_28 = _DAT_009595d0 + local_28;
      local_24 = local_24 + param_2 * 4;
      local_20 = local_20 + -1;
    } while (local_20 != 0);
  }
  return;
}


