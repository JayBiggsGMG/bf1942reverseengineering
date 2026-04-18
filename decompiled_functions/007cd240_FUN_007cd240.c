// Function: FUN_007cd240
// Address: 007cd240


int __thiscall FUN_007cd240(int param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int local_38 [2];
  int local_30;
  int local_2c;
  int local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_10;
  uint local_c;
  int local_8;
  int local_4;
  
  iVar3 = *(int *)(param_1 + 0x60);
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_38[0] = iVar3;
  local_30 = param_1;
  if (iVar3 != 0) {
    do {
      local_38[0] = iVar3;
      FUN_006193a0(local_38);
      iVar3 = *(int *)(iVar3 + 0x2c);
    } while (iVar3 != 0);
    local_38[0] = 0;
  }
  local_2c = local_4;
  if (local_4 != 0) {
    do {
      local_28 = local_4 + local_8;
      iVar3 = local_28 + -1;
      uVar1 = (int)(iVar3 + (iVar3 >> 0x1f & 3U)) >> 2;
      iVar4 = uVar1 * -4;
      if (local_c <= uVar1) {
        uVar1 = uVar1 - local_c;
      }
      local_18 = *(undefined4 *)(*(int *)(*(int *)(local_10 + uVar1 * 4) + (iVar3 + iVar4) * 4) + 8)
      ;
      local_38[0] = local_28 + -1;
      uVar1 = (int)(local_38[0] + (local_38[0] >> 0x1f & 3U)) >> 2;
      local_38[0] = local_38[0] + uVar1 * -4;
      if (local_c <= uVar1) {
        uVar1 = uVar1 - local_c;
      }
      iVar4 = local_28 + -1;
      uVar2 = (int)(iVar4 + (iVar4 >> 0x1f & 3U)) >> 2;
      iVar3 = uVar2 * -4;
      if (local_c <= uVar2) {
        uVar2 = uVar2 - local_c;
      }
      local_20 = **(undefined4 **)(*(int *)(local_10 + uVar2 * 4) + (iVar4 + iVar3) * 4);
      local_1c = *(undefined4 *)(*(int *)(*(int *)(local_10 + uVar1 * 4) + local_38[0] * 4) + 0xc);
      (**(code **)*param_2)(&local_20);
      if (local_4 == 0) goto LAB_007cd380;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
    local_8 = 0;
  }
LAB_007cd380:
  FUN_007ccb30();
  FUN_007f9b20();
  return local_2c;
}


