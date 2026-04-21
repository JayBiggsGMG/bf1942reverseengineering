// Function: FUN_00688470
// Address: 00688470


int __thiscall FUN_00688470(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 local_40 [4];
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [4];
  undefined4 *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_1c = (undefined4 *)0x0;
  local_18 = 0;
  local_14 = 0;
  FUN_004afba0(1,0);
  *local_1c = 0x3f800000;
  local_2c = (undefined4 *)0x0;
  local_28 = 0;
  local_24 = 0;
  FUN_004afba0(1,0);
  *local_2c = 0;
  for (uVar2 = 0;
      (iVar1 = *(int *)(param_1 + 4), iVar1 != 0 &&
      (uVar2 < (uint)(*(int *)(param_1 + 8) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
    FUN_0066d6f0(local_10,*(undefined4 *)(iVar1 + uVar2 * 4));
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    FUN_00544460(local_10);
    if (local_c != 0) {
      FUN_0045bb60(local_c);
    }
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_0066d780(local_40);
    if (local_3c != 0) {
      FUN_0045bb60(local_3c);
    }
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    FUN_0066d920(param_3);
  }
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  FUN_00544460(local_30);
  if (local_2c != (undefined4 *)0x0) {
    FUN_0045bb60(local_2c);
  }
  if (local_1c != (undefined4 *)0x0) {
    FUN_0045bb60(local_1c);
  }
  return param_2;
}


