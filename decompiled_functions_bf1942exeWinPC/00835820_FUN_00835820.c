// Function: FUN_00835820
// Address: 00835820


int __fastcall FUN_00835820(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *local_8;
  
  puVar4 = *(undefined4 **)(param_1 + 0x34);
  puVar5 = *(undefined4 **)(param_1 + 0x30);
  local_8 = *(undefined4 **)(param_2 + 0xc);
  if (puVar4 < puVar5) {
    puVar4 = *(undefined4 **)(param_1 + 0x2c);
  }
  uVar3 = *(uint *)(param_2 + 0x10);
  uVar6 = (int)puVar4 - (int)puVar5;
  if (uVar3 < (uint)((int)puVar4 - (int)puVar5)) {
    uVar6 = uVar3;
  }
  if ((uVar6 != 0) && (param_3 == -5)) {
    param_3 = 0;
  }
  *(uint *)(param_2 + 0x10) = uVar3 - uVar6;
  *(uint *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + uVar6;
  if (*(code **)(param_1 + 0x38) != (code *)0x0) {
    uVar1 = (**(code **)(param_1 + 0x38))(uVar6);
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *(undefined4 *)(param_2 + 0x30) = uVar1;
  }
  puVar4 = puVar5;
  puVar7 = local_8;
  for (uVar3 = uVar6 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar7 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar7 = puVar7 + 1;
  }
  for (uVar3 = uVar6 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar7 = *(undefined1 *)puVar4;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  }
  local_8 = (undefined4 *)((int)local_8 + uVar6);
  puVar2 = (undefined1 *)((int)puVar5 + uVar6);
  if (puVar2 == *(undefined1 **)(param_1 + 0x2c)) {
    puVar4 = *(undefined4 **)(param_1 + 0x28);
    if (*(undefined1 **)(param_1 + 0x34) == *(undefined1 **)(param_1 + 0x2c)) {
      *(undefined4 **)(param_1 + 0x34) = puVar4;
    }
    uVar3 = *(uint *)(param_2 + 0x10);
    uVar6 = *(int *)(param_1 + 0x34) - (int)puVar4;
    if (uVar3 < uVar6) {
      uVar6 = uVar3;
    }
    if ((uVar6 != 0) && (param_3 == -5)) {
      param_3 = 0;
    }
    *(uint *)(param_2 + 0x10) = uVar3 - uVar6;
    *(uint *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + uVar6;
    if (*(code **)(param_1 + 0x38) != (code *)0x0) {
      uVar1 = (**(code **)(param_1 + 0x38))(uVar6);
      *(undefined4 *)(param_1 + 0x3c) = uVar1;
      *(undefined4 *)(param_2 + 0x30) = uVar1;
    }
    puVar5 = puVar4;
    puVar7 = local_8;
    for (uVar3 = uVar6 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    }
    for (uVar3 = uVar6 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
    local_8 = (undefined4 *)((int)local_8 + uVar6);
    puVar2 = (undefined1 *)((int)puVar4 + uVar6);
  }
  *(undefined4 **)(param_2 + 0xc) = local_8;
  *(undefined1 **)(param_1 + 0x30) = puVar2;
  return param_3;
}


