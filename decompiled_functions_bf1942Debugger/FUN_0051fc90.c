/*
 * Program: BF1942_r.exe
 * Function: FUN_0051fc90
 * Entry: 0051fc90
 * Naming: address-based
 */


undefined4 FUN_0051fc90(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 auStack_234 [54];
  undefined4 uStack_15c;
  undefined4 *puStack_158;
  char *pcStack_154;
  int *piStack_150;
  undefined4 *puStack_14c;
  char *pcStack_148;
  undefined4 local_138 [60];
  undefined1 local_48 [64];
  int local_8;
  
  pcStack_148 = (char *)0x51fcac;
  local_8 = in_ECX;
  thunk_FUN_00477a7f();
  *(undefined1 *)((int)param_1 + 0x187) = 0;
  if (*(int *)(param_1[0x60] + 8) == 0) {
    pcStack_148 = (char *)local_138;
    puStack_14c = (undefined4 *)0x51fcd1;
    FUN_004e80b7();
    iVar4 = *(int *)(param_1[0x60] + 0x10);
    *(int *)(in_ECX + 0x70) = iVar4;
    if (iVar4 == -1) {
      *(undefined4 *)(in_ECX + 0x70) = 0;
    }
    else {
      *(int *)(in_ECX + 0x70) = iVar4 + 1;
    }
    puVar5 = local_138;
    for (iVar4 = 0x37; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  else {
    pcStack_148 = (char *)local_138;
    puStack_14c = (undefined4 *)0x51fd13;
    FUN_004e80b7();
    iVar4 = 0;
    if (*(int **)(param_1[0x60] + 4) != (int *)0x0) {
      iVar4 = **(int **)(param_1[0x60] + 4);
    }
    *(undefined4 *)(in_ECX + 0x70) = *(undefined4 *)(iVar4 + 0x1c);
    pcStack_148 = (char *)0x51fd33;
    FUN_004e8ba7();
  }
  pcStack_148 = (char *)0x51fd3a;
  (**(code **)(*param_1 + 0x38))();
  pcStack_148 = (char *)0x51fd48;
  iVar4 = (**(code **)(*DAT_00c06104 + 0x74))();
  if (iVar4 == 1) {
LAB_0051fd8a:
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      pcStack_148 = "playerInput";
      puStack_14c = &DAT_00bfc920;
      piStack_150 = (int *)0x51fda8;
      FUN_00617943();
    }
    puVar5 = local_138;
    puVar6 = auStack_234;
    for (iVar4 = 0x3c; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    FUN_00510e33(param_1);
    puStack_14c = local_138;
    pcStack_148 = (char *)param_2;
    piStack_150 = (int *)0x51fdd9;
    (**(code **)(*param_1 + 0x30))();
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      pcStack_154 = (char *)DAT_00bfc920;
      puStack_158 = (undefined4 *)0x51fdf3;
      FUN_00618534();
      if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
        pcStack_154 = "performHandleUpdate";
        puStack_158 = &DAT_00bfc91c;
        uStack_15c = 0x51fe11;
        FUN_00617943();
      }
    }
    pcStack_154 = (char *)0x0;
    puStack_158 = (undefined4 *)0x51fe1b;
    thunk_FUN_0042029c();
    puStack_158 = (undefined4 *)param_2;
    uStack_15c = 0x51fe2b;
    FUN_005211e7();
    in_ECX = local_8;
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      pcStack_154 = (char *)DAT_00bfc91c;
      puStack_158 = (undefined4 *)0x51fe45;
      FUN_00618534();
      in_ECX = local_8;
    }
  }
  else {
    pcStack_148 = (char *)0x51fd58;
    iVar4 = (**(code **)(*DAT_00c06104 + 0x74))();
    if (iVar4 == 3) {
      pcStack_148 = (char *)0x51fd64;
      cVar1 = (**(code **)(*param_1 + 0x58))();
      if (cVar1 != '\0') goto LAB_0051fd8a;
    }
    pcStack_148 = (char *)param_2;
    puStack_14c = local_138;
    piStack_150 = param_1;
    pcStack_154 = (char *)0x51fd85;
    (**(code **)(*(int *)param_1[0x29] + 0x94))();
  }
  *(undefined1 *)((int)param_1 + 0x187) = 1;
  if (*(int **)(in_ECX + 0x1d8) != (int *)0x0) {
    pcStack_154 = (char *)0x51fe5e;
    uVar2 = (**(code **)(**(int **)(in_ECX + 0x1d8) + 0x70))();
    *(undefined4 *)(in_ECX + 0x224) = uVar2;
  }
  pcStack_154 = (char *)0x51fe6b;
  cVar1 = (**(code **)(*param_1 + 0x50))();
  if (cVar1 != '\0') {
    pcStack_154 = (char *)0x51fe76;
    cVar1 = (**(code **)(*param_1 + 0x58))();
    if (cVar1 == '\0') {
      pcStack_154 = (char *)0x51fe82;
      thunk_FUN_0042aa27();
      pcStack_154 = (char *)0x51fe89;
      iVar4 = (**(code **)(*param_1 + 0x34))();
      if (iVar4 != 0) {
        pcStack_154 = (char *)0x51fe94;
        piVar3 = (int *)(**(code **)(*param_1 + 0x34))();
        pcStack_154 = local_48;
        puStack_158 = (undefined4 *)param_2;
        uStack_15c = 0x51fea6;
        (**(code **)(*piVar3 + 0xc))();
      }
    }
  }
  return 1;
}


