/*
 * Program: BF1942_r.exe
 * Function: FUN_004e228d
 * Entry: 004e228d
 * Naming: address-based
 */


void FUN_004e228d(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int in_ECX;
  undefined4 uVar7;
  undefined1 local_ec [56];
  undefined1 local_b4 [52];
  int local_80 [14];
  undefined1 local_48 [48];
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(int *)(in_ECX + 0x154) != 0) {
    local_8 = in_ECX;
    if ((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
       (FUN_00617943(&DAT_00bfc68c,"Network"), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
      FUN_00617943(&DAT_00bfc688,"UpdateStateMasks");
    }
    local_18 = 0;
    iVar4 = (**(code **)(*DAT_00c54380 + 100))();
    local_10 = iVar4;
    FUN_004e1811(0);
    FUN_004e11c2(0,0);
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00617943(&DAT_00bfc684,"UpdateStateMasksDescriptors");
    }
    local_c = **(int **)(iVar4 + 4);
    if ((int *)local_c != *(int **)(iVar4 + 4)) {
      do {
        iVar4 = *(int *)(local_c + 0x10);
        uVar7 = 0;
        uVar5 = FUN_004da07c(0);
        FUN_004d88d3(uVar5,uVar7);
        (**(code **)(*DAT_00c54380 + 0x54))(iVar4,local_48);
        cVar3 = FUN_004d88a9();
        if (cVar3 == '\0') {
          FUN_004d89d0(local_48);
          local_80[0] = iVar4;
          FUN_004d89d0(local_b4);
          FUN_004da7cd(local_80);
          FUN_004e1085(local_ec);
        }
        FUN_004daebd();
      } while (local_c != *(int *)(local_10 + 4));
    }
    local_14 = (**(code **)(*DAT_00c54380 + 0x60))();
    local_c = **(int **)(local_14 + 4);
    if ((int *)local_c != *(int **)(local_14 + 4)) {
      do {
        iVar4 = *(int *)(local_c + 0x10);
        iVar1 = **(int **)(*(int *)(iVar4 + 0x10) + 4);
        iVar2 = *(int *)(*(int *)(iVar1 + 0x18) + 8);
        local_10 = iVar4;
        iVar6 = (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))();
        if ((iVar6 == 0x9496) || ((*(byte *)(iVar2 + 4) & 1) == 0)) {
          uVar7 = 0;
          uVar5 = FUN_004da07c(0);
          FUN_004d88d3(uVar5,uVar7);
          (**(code **)(*DAT_00c54380 + 0x54))(iVar4,local_48);
          cVar3 = FUN_004d88a9();
          if (cVar3 == '\0') {
            FUN_004d89d0(local_48);
            local_80[0] = iVar4;
            FUN_004d89d0(local_b4);
            FUN_004da7cd(local_80);
            FUN_004e1085(local_ec);
          }
          if ((*(char *)(iVar1 + 0xc) != '\0') &&
             (*(float *)(iVar1 + 0x10) < 0.0 == (*(float *)(iVar1 + 0x10) == 0.0))) {
            FUN_004e10d0(&local_10);
          }
        }
        FUN_004daebd();
        in_ECX = local_8;
      } while (local_c != *(int *)(local_14 + 4));
    }
    if ((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
       (FUN_00618534(DAT_00bfc684), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
      FUN_00617943(&DAT_00bfc680,"UpdateStateMasksGhostManagers");
    }
    local_8 = **(int **)(in_ECX + 0x150);
    if ((int *)local_8 != *(int **)(in_ECX + 0x150)) {
      do {
        FUN_004f3469(in_ECX + 0x578);
        FUN_004daf0a();
      } while (local_8 != *(int *)(in_ECX + 0x150));
    }
    if (((*(char *)(DAT_00c54368 + 0x24c8) != '\0') &&
        (FUN_00618534(DAT_00bfc680), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) &&
       (FUN_00618534(DAT_00bfc688), *(char *)(DAT_00c54368 + 0x24c8) != '\0')) {
      FUN_00618534(DAT_00bfc68c);
    }
  }
  return;
}


