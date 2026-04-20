/*
 * Program: BF1942_r.exe
 * Function: FUN_00420797
 * Entry: 00420797
 * Naming: address-based
 */


void FUN_00420797(uint *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  iVar4 = *(int *)(in_ECX + 0x28) * 0x58;
  uVar5 = *(int *)(in_ECX + 0x28) + 1U & 0xf;
  *(uint *)(in_ECX + 0x28) = uVar5;
  iVar6 = uVar5 * 0x58;
  *(undefined4 *)(iVar6 + 0x40 + *(int *)(in_ECX + 0x1b0)) = *(undefined4 *)(in_ECX + 0xbc);
  if (*(int *)(iVar6 + 0x40 + *(int *)(in_ECX + 0x1b0)) !=
      *(int *)(iVar4 + 0x40 + *(int *)(in_ECX + 0x1b0))) {
    *param_1 = *param_1 | 2;
  }
  if ((*(int *)(in_ECX + 0xbc) < 0) || (0x7f < *(int *)(in_ECX + 0xbc))) {
    *(undefined4 *)(iVar6 + 0x40 + *(int *)(in_ECX + 0x1b0)) = 0;
  }
  *(undefined1 *)(iVar6 + 0x44 + *(int *)(in_ECX + 0x1b0)) = *(undefined1 *)(in_ECX + 0x168);
  if (*(char *)(iVar6 + 0x44 + *(int *)(in_ECX + 0x1b0)) !=
      *(char *)(iVar4 + 0x44 + *(int *)(in_ECX + 0x1b0))) {
    *param_1 = *param_1 | 4;
  }
  *(undefined4 *)(iVar6 + 8 + *(int *)(in_ECX + 0x1b0)) = *(undefined4 *)(in_ECX + 0xcc);
  if (*(int *)(iVar6 + 8 + *(int *)(in_ECX + 0x1b0)) !=
      *(int *)(iVar4 + 8 + *(int *)(in_ECX + 0x1b0))) {
    *param_1 = *param_1 | 8;
  }
  *(undefined4 *)(iVar6 + 0xc + *(int *)(in_ECX + 0x1b0)) = *(undefined4 *)(in_ECX + 0xd0);
  if (*(int *)(iVar6 + 0xc + *(int *)(in_ECX + 0x1b0)) !=
      *(int *)(iVar4 + 0xc + *(int *)(in_ECX + 0x1b0))) {
    *param_1 = *param_1 | 0x10;
  }
  *(undefined4 *)(iVar6 + 0x10 + *(int *)(in_ECX + 0x1b0)) = *(undefined4 *)(in_ECX + 0xd4);
  if (*(int *)(iVar6 + 0x10 + *(int *)(in_ECX + 0x1b0)) !=
      *(int *)(iVar4 + 0x10 + *(int *)(in_ECX + 0x1b0))) {
    *param_1 = *param_1 | 0x20;
  }
  *(undefined4 *)(iVar6 + 0x14 + *(int *)(in_ECX + 0x1b0)) = *(undefined4 *)(in_ECX + 0xd8);
  if (*(int *)(iVar6 + 0x14 + *(int *)(in_ECX + 0x1b0)) !=
      *(int *)(iVar4 + 0x14 + *(int *)(in_ECX + 0x1b0))) {
    *param_1 = *param_1 | 0x40;
  }
  *(undefined4 *)(iVar6 + 0x18 + *(int *)(in_ECX + 0x1b0)) = *(undefined4 *)(in_ECX + 0xdc);
  if (*(int *)(iVar6 + 0x18 + *(int *)(in_ECX + 0x1b0)) !=
      *(int *)(iVar4 + 0x18 + *(int *)(in_ECX + 0x1b0))) {
    *(byte *)param_1 = (byte)*param_1 | 0x80;
  }
  *(undefined4 *)(iVar6 + 0x1c + *(int *)(in_ECX + 0x1b0)) = *(undefined4 *)(in_ECX + 0xe0);
  if (*(int *)(iVar6 + 0x1c + *(int *)(in_ECX + 0x1b0)) !=
      *(int *)(iVar4 + 0x1c + *(int *)(in_ECX + 0x1b0))) {
    *(byte *)((int)param_1 + 1) = *(byte *)((int)param_1 + 1) | 1;
  }
  *(undefined4 *)(iVar6 + 0x20 + *(int *)(in_ECX + 0x1b0)) = *(undefined4 *)(in_ECX + 0xe4);
  if (*(int *)(iVar6 + 0x20 + *(int *)(in_ECX + 0x1b0)) !=
      *(int *)(iVar4 + 0x20 + *(int *)(in_ECX + 0x1b0))) {
    *(byte *)((int)param_1 + 1) = *(byte *)((int)param_1 + 1) | 2;
  }
  *(undefined4 *)(iVar6 + 0x24 + *(int *)(in_ECX + 0x1b0)) = *(undefined4 *)(in_ECX + 0xe8);
  if (*(int *)(iVar6 + 0x24 + *(int *)(in_ECX + 0x1b0)) !=
      *(int *)(iVar4 + 0x24 + *(int *)(in_ECX + 0x1b0))) {
    *(byte *)((int)param_1 + 1) = *(byte *)((int)param_1 + 1) | 4;
  }
  *(undefined4 *)(iVar6 + 0x28 + *(int *)(in_ECX + 0x1b0)) = *(undefined4 *)(in_ECX + 0xec);
  if (*(int *)(iVar6 + 0x28 + *(int *)(in_ECX + 0x1b0)) !=
      *(int *)(iVar4 + 0x28 + *(int *)(in_ECX + 0x1b0))) {
    *(byte *)((int)param_1 + 1) = *(byte *)((int)param_1 + 1) | 8;
  }
  *(undefined1 *)(iVar6 + 0x45 + *(int *)(in_ECX + 0x1b0)) = *(undefined1 *)(in_ECX + 0x180);
  if (*(char *)(iVar6 + 0x45 + *(int *)(in_ECX + 0x1b0)) !=
      *(char *)(iVar4 + 0x45 + *(int *)(in_ECX + 0x1b0))) {
    *(byte *)((int)param_1 + 1) = *(byte *)((int)param_1 + 1) | 0x10;
  }
  *(undefined1 *)(iVar6 + 0x46 + *(int *)(in_ECX + 0x1b0)) = *(undefined1 *)(in_ECX + 0x17c);
  if (*(char *)(iVar6 + 0x46 + *(int *)(in_ECX + 0x1b0)) !=
      *(char *)(iVar4 + 0x46 + *(int *)(in_ECX + 0x1b0))) {
    *(byte *)((int)param_1 + 1) = *(byte *)((int)param_1 + 1) | 0x40;
  }
  *(undefined1 *)(iVar6 + 0x47 + *(int *)(in_ECX + 0x1b0)) = *(undefined1 *)(in_ECX + 0x17d);
  if (*(char *)(iVar6 + 0x47 + *(int *)(in_ECX + 0x1b0)) !=
      *(char *)(iVar4 + 0x47 + *(int *)(in_ECX + 0x1b0))) {
    *(byte *)((int)param_1 + 1) = *(byte *)((int)param_1 + 1) | 0x80;
  }
  *(undefined2 *)(iVar6 + 0x50 + *(int *)(in_ECX + 0x1b0)) = *(undefined2 *)(in_ECX + 0xc0);
  if (*(short *)(iVar6 + 0x50 + *(int *)(in_ECX + 0x1b0)) !=
      *(short *)(iVar4 + 0x50 + *(int *)(in_ECX + 0x1b0))) {
    *(byte *)((int)param_1 + 2) = *(byte *)((int)param_1 + 2) | 1;
  }
  if (*(float *)(in_ECX + 0xb8) <= 0.0) {
    *(undefined4 *)(iVar6 + 0x4c + *(int *)(in_ECX + 0x1b0)) = 0;
    if (*(int *)(iVar6 + 0x4c + *(int *)(in_ECX + 0x1b0)) !=
        *(int *)(iVar4 + 0x4c + *(int *)(in_ECX + 0x1b0))) {
      *(byte *)((int)param_1 + 1) = *(byte *)((int)param_1 + 1) | 0x20;
    }
  }
  else {
    uVar2 = FUN_00921ea8();
    *(undefined4 *)(iVar6 + 0x4c + *(int *)(in_ECX + 0x1b0)) = uVar2;
    if (*(int *)(iVar6 + 0x4c + *(int *)(in_ECX + 0x1b0)) !=
        *(int *)(iVar4 + 0x4c + *(int *)(in_ECX + 0x1b0))) {
      *(byte *)((int)param_1 + 1) = *(byte *)((int)param_1 + 1) | 0x20;
    }
  }
  piVar3 = (int *)(**(code **)(*(int *)(in_ECX + -8) + 0x34))();
  uVar2 = (**(code **)(*piVar3 + 0x14))();
  *(undefined4 *)(iVar6 + 0x3c + *(int *)(in_ECX + 0x1b0)) = uVar2;
  if (*(int *)(iVar6 + 0x3c + *(int *)(in_ECX + 0x1b0)) !=
      *(int *)(iVar4 + 0x3c + *(int *)(in_ECX + 0x1b0))) {
    *(byte *)((int)param_1 + 2) = *(byte *)((int)param_1 + 2) | 4;
  }
  piVar3 = (int *)(**(code **)(*(int *)(in_ECX + -8) + 0x34))();
  uVar1 = (**(code **)(*piVar3 + 0x18))();
  *(undefined1 *)(iVar6 + 0x54 + *(int *)(in_ECX + 0x1b0)) = uVar1;
  thunk_FUN_00420180(*(undefined4 *)(in_ECX + 0x1b8));
  uVar1 = FUN_00921ea8();
  *(undefined1 *)(iVar6 + 0x52 + *(int *)(in_ECX + 0x1b0)) = uVar1;
  if (*(char *)(iVar6 + 0x52 + *(int *)(in_ECX + 0x1b0)) !=
      *(char *)(iVar4 + 0x52 + *(int *)(in_ECX + 0x1b0))) {
    *(byte *)((int)param_1 + 2) = *(byte *)((int)param_1 + 2) | 8;
  }
  *(undefined4 *)(iVar6 + 0x30 + *(int *)(in_ECX + 0x1b0)) = *(undefined4 *)(in_ECX + 0x114);
  if (*(int *)(iVar6 + 0x30 + *(int *)(in_ECX + 0x1b0)) !=
      *(int *)(iVar4 + 0x30 + *(int *)(in_ECX + 0x1b0))) {
    *(byte *)((int)param_1 + 2) = *(byte *)((int)param_1 + 2) | 0x10;
  }
  *(undefined4 *)(iVar6 + 0x34 + *(int *)(in_ECX + 0x1b0)) = *(undefined4 *)(in_ECX + 0x118);
  if (*(int *)(iVar6 + 0x34 + *(int *)(in_ECX + 0x1b0)) !=
      *(int *)(iVar4 + 0x34 + *(int *)(in_ECX + 0x1b0))) {
    *(byte *)((int)param_1 + 2) = *(byte *)((int)param_1 + 2) | 0x20;
  }
  *(undefined4 *)(iVar6 + 0x38 + *(int *)(in_ECX + 0x1b0)) = *(undefined4 *)(in_ECX + 0x11c);
  if (*(int *)(iVar6 + 0x38 + *(int *)(in_ECX + 0x1b0)) !=
      *(int *)(iVar4 + 0x38 + *(int *)(in_ECX + 0x1b0))) {
    *(byte *)((int)param_1 + 2) = *(byte *)((int)param_1 + 2) | 0x40;
  }
  *(undefined1 *)(iVar6 + 0x53 + *(int *)(in_ECX + 0x1b0)) = *(undefined1 *)(in_ECX + 0xa8);
  if (*(char *)(iVar6 + 0x53 + *(int *)(in_ECX + 0x1b0)) !=
      *(char *)(iVar4 + 0x53 + *(int *)(in_ECX + 0x1b0))) {
    *(byte *)((int)param_1 + 2) = *(byte *)((int)param_1 + 2) | 0x80;
  }
  return;
}


