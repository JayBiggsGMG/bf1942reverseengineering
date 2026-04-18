// Function: FUN_00662040
// Address: 00662040


void __fastcall FUN_00662040(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *local_4;
  
  *(undefined1 *)((int)param_1 + 0x62) = 1;
  *(undefined1 *)((int)param_1 + 99) = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0x41c80000;
  param_1[0x16] = 0x41200000;
  param_1[0x17] = 0x42c80000;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  param_1[0x1a] = 0;
  local_4 = param_1;
  local_4 = (undefined4 *)FUN_0045baf0(0x1c);
  if (local_4 == (undefined4 *)0x0) {
    local_4 = (undefined4 *)0x0;
  }
  else {
    *local_4 = &PTR_FUN_009194c0;
  }
  FUN_00748870(&local_4);
  local_4 = (undefined4 *)FUN_0045baf0(0x74);
  if (local_4 == (undefined4 *)0x0) {
    local_4 = (undefined4 *)0x0;
  }
  else {
    *local_4 = &PTR_LAB_00919604;
    local_4[0x14] = 0;
    local_4[0x15] = 0;
    local_4[0x16] = 0;
  }
  FUN_00748870(&local_4);
  local_4 = (undefined4 *)FUN_0045baf0(0x58);
  if (local_4 == (undefined4 *)0x0) {
    local_4 = (undefined4 *)0x0;
  }
  else {
    *local_4 = &PTR_LAB_00919630;
    local_4[0xd] = 0;
    local_4[0xe] = 0;
    local_4[0xf] = 0;
  }
  FUN_00748870(&local_4);
  local_4 = (undefined4 *)FUN_0045baf0(0x70);
  if (local_4 == (undefined4 *)0x0) {
    local_4 = (undefined4 *)0x0;
  }
  else {
    *local_4 = &PTR_LAB_0091965c;
    local_4[0x13] = 0;
    local_4[0x14] = 0;
    local_4[0x15] = 0;
  }
  FUN_00748870(&local_4);
  local_4 = (undefined4 *)FUN_0045baf0(0x1c);
  if (local_4 == (undefined4 *)0x0) {
    local_4 = (undefined4 *)0x0;
  }
  else {
    *local_4 = &PTR_LAB_009194ec;
  }
  FUN_00748870(&local_4);
  local_4 = (undefined4 *)FUN_0045baf0(0xc);
  if (local_4 == (undefined4 *)0x0) {
    local_4 = (undefined4 *)0x0;
  }
  else {
    *local_4 = &PTR_LAB_00919520;
  }
  FUN_00748870(&local_4);
  puVar1 = (undefined4 *)FUN_0045baf0(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    local_4 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_LAB_00919688;
    iVar2 = FUN_0045baf0(0xc);
    if (iVar2 != 0) {
      *(int *)iVar2 = iVar2;
    }
    if ((int *)(iVar2 + 4) != (int *)0x0) {
      *(int *)(iVar2 + 4) = iVar2;
    }
    puVar1[4] = iVar2;
    puVar1[5] = 0;
    local_4 = puVar1;
  }
  FUN_00748870(&local_4);
  local_4 = (undefined4 *)FUN_0045baf0(0xc);
  if (local_4 == (undefined4 *)0x0) {
    local_4 = (undefined4 *)0x0;
  }
  else {
    *local_4 = &PTR_LAB_00919554;
  }
  FUN_00748870(&local_4);
  for (uVar3 = 0; (param_1[0xc] != 0 && (uVar3 < (uint)((int)(param_1[0xd] - param_1[0xc]) >> 2)));
      uVar3 = uVar3 + 1) {
    (**(code **)**(undefined4 **)(param_1[0xc] + uVar3 * 4))();
  }
  param_1[0xf] = *(undefined4 *)param_1[0xc];
  FUN_0065f5c0();
  FUN_0065f740();
  return;
}


