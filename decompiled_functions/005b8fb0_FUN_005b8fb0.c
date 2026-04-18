// Function: FUN_005b8fb0
// Address: 005b8fb0


void __thiscall FUN_005b8fb0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  uint unaff_ESI;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 uStack_e4;
  int *piStack_d8;
  int *local_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 auStack_c4 [16];
  undefined1 auStack_84 [64];
  undefined4 auStack_44 [17];
  
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  FUN_006038c0();
  FUN_006045f0();
  FUN_0045ffc0();
  FUN_00460850();
  FUN_005b84e0(0xff000000);
  FUN_00460400(3,0);
  FUN_004604e0(3,0);
  FUN_00460400(2,0);
  FUN_006074b0();
  puVar9 = *(undefined4 **)(param_1 + 4);
  iVar7 = param_1;
  if (puVar9 != *(undefined4 **)(param_1 + 8)) {
    piVar8 = puVar9 + 0x10;
    do {
      if ((*(char *)((int)piVar8 + -0x16) != '\0') &&
         (*(undefined1 *)((int)piVar8 + -0x16) = 0, (char)piVar8[-6] != '\0')) {
        *(undefined1 *)((int)piVar8 + -0x17) = 0;
        FUN_00629d40(0,local_d4,local_d0);
        FUN_005b8ea0(piVar8[-0xe],puVar9);
        if ((*piVar8 == 0) || (piVar8[1] - *piVar8 >> 3 == 0)) {
          *(undefined1 *)(piVar8 + -6) = 0;
          piVar8[-0xc] = 0;
        }
        else {
          puVar1 = (undefined4 *)(**(code **)(*(int *)piVar8[-0xe] + 0x34))();
          uStack_c8 = puVar1[1];
          uStack_cc = *puVar1;
          auStack_c4[0] = puVar1[2];
          FUN_005b8ab0(puVar9,param_2,param_3,&uStack_cc);
          if ((piVar8[-4] == 0) || (piVar8[-3] - piVar8[-4] >> 2 == 0)) {
            *(undefined1 *)(piVar8 + -6) = 0;
            piVar8[-0xc] = 0;
          }
          else {
            piVar2 = (int *)(**(code **)(*(int *)piVar8[-0xe] + 0x34))();
            iVar4 = piVar2[2];
            iVar5 = *piVar2;
            piVar8[-8] = piVar2[1];
            piVar8[-9] = iVar5;
            piVar8[-7] = iVar4;
            *(int *)(iVar7 + 0x3c) = *(int *)(iVar7 + 0x3c) + 1;
            (**(code **)(*DAT_009a99d4 + 0x50))();
            (**(code **)(*DAT_009a99d4 + 0x58))(piVar8[-0xf],0);
            uVar12 = 0;
            (**(code **)(*DAT_009a99d4 + 0x54))(1,unaff_ESI & 0xffffff,0x3f800000,0);
            (**(code **)(*DAT_009a99d4 + 0x4c))();
            puVar3 = (undefined4 *)(**(code **)(*(int *)*puVar9 + 100))();
            uVar6 = (**(code **)(*(int *)*puVar9 + 0x60))();
            (**(code **)(*DAT_009c0184 + 0x94))(DAT_009c0184,3,puVar3);
            (**(code **)(*DAT_009c0184 + 0x94))(DAT_009c0184,2,uVar12);
            puVar1 = (undefined4 *)*piVar8;
            if (puVar1 != (undefined4 *)piVar8[1]) {
              do {
                local_d4 = (int *)puVar1[1];
                iVar4 = (**(code **)(*(int *)*puVar1 + 0x3c))(uVar6);
                iVar5 = (**(code **)(*local_d4 + 8))(DAT_00903518);
                piVar2 = local_d4;
                if (iVar5 != 0) {
                  FUN_0056f270(uStack_e4,puVar9);
                  FUN_0056f270(auStack_84,param_1);
                  puVar10 = auStack_c4;
                  puVar11 = auStack_44;
                  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
                    *puVar11 = *puVar10;
                    puVar10 = puVar10 + 1;
                    puVar11 = puVar11 + 1;
                  }
                  FUN_005ad4f0(auStack_44);
                  (**(code **)(*DAT_009c0184 + 0x13c))(DAT_009c0184,0,auStack_c4,4);
                  piVar2 = piStack_d8;
                  iVar7 = iVar4;
                }
                (**(code **)(*piVar2 + 0x24))(uStack_e4);
                (**(code **)(*piVar2 + 0xc))(*puVar3,*(undefined4 *)(iVar7 + 0x38));
                puVar1 = puVar1 + 2;
              } while (puVar1 != (undefined4 *)piVar8[1]);
            }
          }
        }
      }
      puVar9 = puVar9 + 0x13;
      piVar8 = piVar8 + 0x13;
    } while (puVar9 != *(undefined4 **)(iVar7 + 8));
  }
  FUN_00603980();
  if (DAT_009c00f0 == '\0') {
    (&DAT_009bfef0)[DAT_009bfeec] = 0;
    DAT_009bfeec = DAT_009bfeec + 1;
    DAT_009c00f0 = '\x01';
  }
  if (DAT_009c0105 == '\0') {
    (&DAT_009bfef0)[DAT_009bfeec] = 0x15;
    DAT_009bfeec = DAT_009bfeec + 1;
    DAT_009c0105 = '\x01';
  }
  if (DAT_009c0103 == '\0') {
    (&DAT_009bfef0)[DAT_009bfeec] = 0x13;
    DAT_009bfeec = DAT_009bfeec + 1;
    DAT_009c0103 = '\x01';
  }
  if (DAT_009c0104 == '\0') {
    (&DAT_009bfef0)[DAT_009bfeec] = 0x14;
    DAT_009bfeec = DAT_009bfeec + 1;
    DAT_009c0104 = '\x01';
  }
  FUN_00603900();
  if (*(int *)(iVar7 + 0x3c) != 0) {
    (**(code **)(*DAT_009a99d4 + 0x50))();
    iVar7 = *DAT_009a99d4;
    uVar6 = (**(code **)(iVar7 + 0xc0))();
    (**(code **)(iVar7 + 0x58))(0,uVar6);
    (**(code **)(*DAT_009a99d4 + 0x4c))();
  }
  return;
}


