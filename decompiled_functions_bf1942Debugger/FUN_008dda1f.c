/*
 * Program: BF1942_r.exe
 * Function: FUN_008dda1f
 * Entry: 008dda1f
 * Naming: address-based
 */


undefined1 FUN_008dda1f(uint *param_1,char param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined1 local_114 [196];
  undefined1 local_50 [12];
  undefined1 local_44 [12];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int local_2c [3];
  uint local_20 [3];
  int local_14;
  uint uStack_10;
  int local_c;
  int local_8;
  
  FUN_008db2c8();
  puVar2 = (undefined4 *)FUN_008a0d55(local_44,param_1,param_3);
  local_38 = *puVar2;
  uStack_34 = puVar2[1];
  uStack_30 = puVar2[2];
  uStack_10 = param_1[1];
  local_14 = *param_1 + (uint)(param_2 == '\0') * 0x40;
  local_c = param_1[2] + (uint)(param_2 != '\0') * 0x40;
  piVar3 = (int *)FUN_008a0d55(local_50,&local_14,param_4);
  local_14 = *piVar3;
  uStack_10 = piVar3[1];
  local_20[0] = *param_1 & 0xffffffc0;
  local_20[2] = param_1[2] & 0xffffffc0;
  local_c = piVar3[2];
  local_20[1] = 0;
  local_2c[0] = ((param_2 == '\0') + 1) * 0x40 + local_20[0];
  local_2c[1] = 0;
  local_2c[2] = local_20[2] + ((param_2 != '\0') + 1) * 0x40;
  FUN_008d2c0b(*(undefined4 *)(local_8 + 0x24),&local_38,&local_14,local_20,local_2c);
  uVar1 = FUN_008e0fa8(local_114);
  FUN_008a65e3();
  return uVar1;
}


