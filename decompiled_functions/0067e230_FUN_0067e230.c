// Function: FUN_0067e230
// Address: 0067e230


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_0067e230(undefined4 *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  float local_10;
  float local_c;
  float local_8;
  undefined4 local_4;
  
  param_1[1] = &PTR_LAB_00905474;
  param_1[2] = &PTR_LAB_0090357c;
  param_1[3] = &PTR_LAB_008c418c;
  param_1[4] = &PTR_LAB_00905488;
  *param_1 = &PTR_LAB_0091bdc0;
  param_1[1] = &PTR_LAB_0091bda8;
  param_1[2] = &PTR_LAB_0091bd98;
  param_1[3] = &PTR_LAB_0091bd88;
  param_1[4] = &PTR_LAB_0091bd60;
  param_1[5] = 1;
  param_1[6] = param_2;
  puVar5 = (undefined4 *)(param_2 + 0x60);
  puVar7 = param_1 + 7;
  for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  puVar5 = (undefined4 *)(param_2 + 0x84);
  puVar7 = param_1 + 0x10;
  for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x22] = *(undefined4 *)(param_2 + 0x11c);
  param_1[0x23] = *(undefined4 *)(param_2 + 0x120);
  param_1[0x24] = *(undefined4 *)(param_2 + 0x124);
  *(undefined1 *)((int)param_1 + 0x9a) = 0xff;
  *(undefined1 *)((int)param_1 + 0x99) = 0xff;
  *(undefined1 *)(param_1 + 0x26) = 0xff;
  *(undefined1 *)((int)param_1 + 0x9b) = 0xff;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  *(undefined1 *)((int)param_1 + 0x166) = 0xff;
  *(undefined1 *)((int)param_1 + 0x165) = 0xff;
  *(undefined1 *)(param_1 + 0x59) = 0xff;
  *(undefined1 *)((int)param_1 + 0x167) = 0xff;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  uVar4 = FUN_00403db0();
  param_1[0x27] = uVar4;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x28] = 0x3f800000;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0x3f800000;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0x3f800000;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0x3f800000;
  if (*(char *)(param_1 + 0xf) != '\0') {
    FUN_005ae9a0();
  }
  param_1[0x21] = param_1[0xd];
  puVar5 = (undefined4 *)FUN_005ae940(&local_10);
  param_1[0x19] = *puVar5;
  param_1[0x1a] = puVar5[1];
  param_1[0x1b] = puVar5[2];
  if (*(char *)(param_1 + 0x18) != '\0') {
    FUN_005ae9a0();
  }
  local_4 = 0x3f800000;
  param_1[0x1c] = param_1[0x17];
  if ((float)param_1[0x17] == _DAT_008c41ac) {
    local_10 = 1.0;
    local_c = 1.0;
    local_8 = 1.0;
  }
  else {
    local_10 = _DAT_008c53c8 / ((float)param_1[0x13] - (float)param_1[0x10]);
    local_c = _DAT_008c53c8 / ((float)param_1[0x14] - (float)param_1[0x11]);
    local_8 = _DAT_008c53c8 / ((float)param_1[0x15] - (float)param_1[0x12]);
  }
  param_1[0x1d] = local_10;
  param_1[0x1e] = local_c;
  param_1[0x1f] = local_8;
  param_1[0x20] = 0x3f800000;
  (*(code *)**(undefined4 **)param_1[6])();
  iVar6 = param_1[6];
  uVar3 = FUN_00804af0();
  *(undefined1 *)((int)param_1 + 0x9a) = uVar3;
  uVar3 = FUN_00804af0();
  *(undefined1 *)((int)param_1 + 0x99) = uVar3;
  uVar3 = FUN_00804af0();
  *(undefined1 *)(param_1 + 0x26) = uVar3;
  fVar1 = *(float *)(iVar6 + 0x11c);
  local_c = *(float *)(iVar6 + 0x120);
  local_8 = *(float *)(iVar6 + 0x124);
  local_10 = fVar1;
  iVar6 = rand();
  fVar2 = local_c;
  local_10 = fVar1 - (float)(iVar6 % 0xff) * (float)_DAT_0091be08 * (float)_DAT_008eae60;
  iVar6 = rand();
  fVar1 = local_8;
  local_c = fVar2 - (float)(iVar6 % 0xff) * (float)_DAT_0091be08 * (float)_DAT_008eae60;
  iVar6 = rand();
  local_8 = fVar1 - (float)(iVar6 % 0xff) * (float)_DAT_0091be08 * (float)_DAT_008eae60;
  FUN_0067d3e0(&local_10);
  *(undefined1 *)(param_1 + 0x56) = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  (**(code **)(*DAT_009a9464 + 0x14))(param_1);
  iVar6 = FUN_0045baf0(0x20);
  if (iVar6 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0067bdd0();
  }
  param_1[0x5d] = uVar4;
  FUN_0067d160();
  return param_1;
}


