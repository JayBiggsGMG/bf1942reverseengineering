// Function: FUN_007c9b40
// Address: 007c9b40


undefined4 __thiscall FUN_007c9b40(undefined1 *param_1,uint param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int local_c [3];
  
  *(undefined1 *)(param_3 * 0x40 + *(int *)(param_1 + 0x14) + param_2) = *param_1;
  uVar7 = *(uint *)(*(int *)(param_1 + 0x24) + 0xc50c);
  if (*(int *)(*(int *)(param_1 + 0x24) + 0xc508) <= (int)uVar7) {
    do {
      iVar3 = *(int *)(param_1 + 0x18);
      iVar1 = *(int *)(param_1 + 0x20);
      piVar2 = (int *)FUN_007beaf0(uVar7);
      local_c[0] = iVar3 + param_2;
      local_c[2] = iVar1 + param_3;
      local_c[1] = 0;
      iVar3 = (**(code **)(*piVar2 + 0xc))(local_c);
      if (iVar3 == 0) break;
      uVar7 = uVar7 - 1;
    } while (*(int *)(*(int *)(param_1 + 0x24) + 0xc508) <= (int)uVar7);
  }
  if (*(uint *)(param_1 + 4) < uVar7) {
    uVar5 = (int)(0x20 - param_2) >> 0x1f;
    uVar6 = (int)(0x20 - param_3) >> 0x1f;
    *(uint *)(param_1 + 4) = uVar7;
    uVar5 = ((0x20 - param_2 ^ uVar5) - uVar5) + ((0x20 - param_3 ^ uVar6) - uVar6);
  }
  else {
    if (uVar7 != *(uint *)(param_1 + 4)) {
      return 1;
    }
    uVar5 = (int)(0x20 - param_2) >> 0x1f;
    uVar6 = (int)(0x20 - param_3) >> 0x1f;
    uVar5 = ((0x20 - param_2 ^ uVar5) - uVar5) + ((0x20 - param_3 ^ uVar6) - uVar6);
    if (*(uint *)(param_1 + 0x10) <= uVar5) {
      return 1;
    }
  }
  *(uint *)(param_1 + 0x10) = uVar5;
  bVar4 = (byte)uVar7;
  if (uVar7 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = 1 << (bVar4 - 1 & 0x1f);
  }
  uVar5 = ~((1 << (bVar4 & 0x1f)) - 1U);
  *(uint *)(param_1 + 8) = (uVar5 & param_2) + iVar3;
  if (uVar7 == 0) {
    *(uint *)(param_1 + 0xc) = param_3;
    return 1;
  }
  *(uint *)(param_1 + 0xc) = (uVar5 & param_3) + (1 << (bVar4 - 1 & 0x1f));
  return 1;
}


