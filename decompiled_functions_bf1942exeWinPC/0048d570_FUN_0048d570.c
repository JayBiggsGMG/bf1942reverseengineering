// Function: FUN_0048d570
// Address: 0048d570


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0048d570(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 in_stack_ffffff00;
  undefined4 in_stack_ffffff04;
  undefined4 in_stack_ffffff08;
  undefined4 in_stack_ffffff0c;
  undefined4 in_stack_ffffff10;
  undefined4 in_stack_ffffff14;
  undefined4 in_stack_ffffff18;
  undefined4 in_stack_ffffff1c;
  undefined4 in_stack_ffffff20;
  undefined4 in_stack_ffffff24;
  undefined4 in_stack_ffffff28;
  undefined4 in_stack_ffffff2c;
  int *piStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  uint uStack_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  int local_88;
  uint uStack_84;
  int local_80;
  int iStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  uint uStack_3c;
  undefined1 auStack_38 [56];
  
  if (*(int *)(param_1 + 0x154) != 0) {
    local_88 = 0;
    local_80 = param_1;
    iVar3 = (**(code **)(*DAT_009a9390 + 100))();
    FUN_0048c230(0,0,in_stack_ffffff00,in_stack_ffffff04,in_stack_ffffff08,in_stack_ffffff0c,
                 in_stack_ffffff10,in_stack_ffffff14,in_stack_ffffff18,in_stack_ffffff1c,
                 in_stack_ffffff20,in_stack_ffffff24,in_stack_ffffff28,in_stack_ffffff2c,0);
    FUN_00723ee0(0,0);
    piVar5 = *(int **)(iVar3 + 4);
    piVar7 = (int *)*piVar5;
    while (piVar7 != piVar5) {
      iVar6 = piVar7[4];
      if (*(int *)(iVar6 + 0x10) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(iVar6 + 0x14) - *(int *)(iVar6 + 0x10) >> 4;
      }
      FUN_00486890(iVar4,0);
      (**(code **)(*DAT_009a9390 + 0x54))(iVar6,&uStack_b8);
      uStack_84 = uStack_8c | uStack_90 | uStack_94 | uStack_98 | uStack_9c | uStack_a0 | uStack_a4
                  | uStack_a8 | uStack_ac | uStack_b0 | uStack_b4 | uStack_b8;
      if (uStack_84 != 0) {
        piVar5 = (int *)FUN_004880b0(auStack_38,iVar6,uStack_b8,uStack_b4,uStack_b0,uStack_ac,
                                     uStack_a8,uStack_a4,uStack_a0,uStack_9c,uStack_98,uStack_94,
                                     uStack_90,uStack_8c,local_88);
        iStack_7c = *piVar5;
        iStack_48 = piVar5[0xd];
        uStack_78 = piVar5[1];
        uStack_74 = piVar5[2];
        uStack_70 = piVar5[3];
        uStack_6c = piVar5[4];
        uStack_68 = piVar5[5];
        uStack_64 = piVar5[6];
        uStack_60 = piVar5[7];
        uStack_5c = piVar5[8];
        uStack_58 = piVar5[9];
        uStack_54 = piVar5[10];
        uStack_50 = piVar5[0xb];
        uStack_4c = piVar5[0xc];
        FUN_0048c1a0(&iStack_7c);
      }
      FUN_00742f70();
      piVar5 = *(int **)(iVar3 + 4);
    }
    uStack_84 = (**(code **)(*DAT_009a9390 + 0x60))();
    piVar7 = (int *)**(int **)(uStack_84 + 4);
    piStack_bc = piVar7;
    if (piVar7 != *(int **)(uStack_84 + 4)) {
      do {
        iVar3 = piVar7[4];
        iStack_40 = **(int **)(*(int *)(iVar3 + 0x10) + 4);
        iVar6 = *(int *)(*(int *)(iStack_40 + 0x18) + 8);
        iStack_44 = iVar3;
        iVar4 = (**(code **)(**(int **)(iVar6 + 0x4c) + 0xc))();
        if ((iVar4 == DAT_008dcd1c) || ((*(byte *)(iVar6 + 4) & 1) == 0)) {
          if (*(int *)(iVar3 + 0x10) == 0) {
            iVar6 = 0;
          }
          else {
            iVar6 = *(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0x10) >> 4;
          }
          FUN_00486890(iVar6,0);
          (**(code **)(*DAT_009a9390 + 0x54))(iVar3,&uStack_b8);
          param_1 = local_80;
          uStack_3c = uStack_8c | uStack_90 | uStack_94 | uStack_98 | uStack_9c | uStack_a0 |
                      uStack_a4 | uStack_a8 | uStack_ac | uStack_b0 | uStack_b4 | uStack_b8;
          if (uStack_3c != 0) {
            uStack_78 = uStack_b8;
            uStack_74 = uStack_b4;
            uStack_70 = uStack_b0;
            uStack_6c = uStack_ac;
            uStack_68 = uStack_a8;
            uStack_64 = uStack_a4;
            uStack_50 = uStack_90;
            iStack_48 = local_88;
            uStack_60 = uStack_a0;
            uStack_5c = uStack_9c;
            uStack_58 = uStack_98;
            uStack_54 = uStack_94;
            uStack_4c = uStack_8c;
            iStack_7c = iVar3;
            FUN_0048c1a0(&iStack_7c);
          }
          piVar7 = piStack_bc;
          if ((*(char *)(iStack_40 + 0xc) != '\0') &&
             (*(float *)(iStack_40 + 0x10) < _DAT_008c41ac ==
              (*(float *)(iStack_40 + 0x10) == _DAT_008c41ac))) {
            iVar6 = *(int *)(param_1 + 0x5b0);
            if ((iVar6 == 0) ||
               ((uint)(*(int *)(param_1 + 0x5b8) - iVar6 >> 2) <=
                (uint)(*(int *)(param_1 + 0x5b4) - iVar6 >> 2))) {
              FUN_0056dcd0(*(undefined4 *)(param_1 + 0x5b4),1,&iStack_44);
            }
            else {
              piVar5 = *(int **)(param_1 + 0x5b4);
              if (piVar5 != (int *)0x0) {
                *piVar5 = iVar3;
              }
              *(int **)(param_1 + 0x5b4) = piVar5 + 1;
            }
          }
        }
        if (*(char *)((int)piVar7 + 0x15) == '\0') {
          piVar5 = (int *)piVar7[2];
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            cVar1 = *(char *)(*piVar5 + 0x15);
            piVar7 = piVar5;
            piVar5 = (int *)*piVar5;
            while (piStack_bc = piVar7, cVar1 == '\0') {
              cVar1 = *(char *)(*piVar5 + 0x15);
              piVar7 = piVar5;
              piVar5 = (int *)*piVar5;
            }
          }
          else {
            cVar1 = *(char *)(piVar7[1] + 0x15);
            piVar2 = (int *)piVar7[1];
            piVar5 = piVar7;
            while ((piVar7 = piVar2, piStack_bc = piVar7, cVar1 == '\0' &&
                   (piVar5 == (int *)piVar7[2]))) {
              cVar1 = *(char *)(piVar7[1] + 0x15);
              piVar2 = (int *)piVar7[1];
              piVar5 = piVar7;
            }
          }
        }
      } while (piVar7 != *(int **)(uStack_84 + 4));
    }
    piVar7 = (int *)**(int **)(param_1 + 0x150);
    if (piVar7 != *(int **)(param_1 + 0x150)) {
      do {
        FUN_00497e00(param_1 + 0x578);
        if (*(char *)((int)piVar7 + 0x15) == '\0') {
          piVar5 = (int *)piVar7[2];
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            cVar1 = *(char *)(*piVar5 + 0x15);
            piVar7 = piVar5;
            piVar5 = (int *)*piVar5;
            while (cVar1 == '\0') {
              cVar1 = *(char *)(*piVar5 + 0x15);
              piVar7 = piVar5;
              piVar5 = (int *)*piVar5;
            }
          }
          else {
            cVar1 = *(char *)(piVar7[1] + 0x15);
            piVar2 = (int *)piVar7[1];
            piVar5 = piVar7;
            while ((piVar7 = piVar2, cVar1 == '\0' && (piVar5 == (int *)piVar7[2]))) {
              cVar1 = *(char *)(piVar7[1] + 0x15);
              piVar2 = (int *)piVar7[1];
              piVar5 = piVar7;
            }
          }
        }
      } while (piVar7 != *(int **)(param_1 + 0x150));
    }
  }
  return;
}


