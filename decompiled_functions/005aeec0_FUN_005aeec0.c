// Function: FUN_005aeec0
// Address: 005aeec0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005aeec0(int param_1,undefined4 param_2,float param_3)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  byte bVar4;
  undefined1 uVar5;
  int iVar6;
  float *pfVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int unaff_EBP;
  uint uVar11;
  ushort uVar13;
  undefined3 uVar12;
  float fStack_2c;
  uint uVar14;
  int *local_14;
  byte bStack_10;
  int local_4;
  
  if (-1 < DAT_00959a44) {
    iVar6 = *(int *)(*(int *)(param_1 + 0x24) + 0x174);
    if ((iVar6 != 0) && (*(int *)(*(int *)(param_1 + 0x24) + 0x178) - iVar6 >> 2 != 0)) {
      FUN_005ae370(param_2,param_3);
      return;
    }
  }
  local_14 = (int *)0x0;
  iVar6 = FUN_005adfd0(param_2,&local_14);
  if (iVar6 != -1) {
    if (*(int *)(param_1 + 0x140) != 0) {
      iVar6 = 0;
    }
    param_3 = (float)local_14 * _DAT_009057c8;
    iVar6 = iVar6 * 0x10 + *(int *)(*(int *)(param_1 + 0x24) + 0xac);
    if (_DAT_008c53c8 < param_3) {
      param_3 = 1.0;
    }
    fStack_2c = param_3;
    local_4 = iVar6;
    (**(code **)(*DAT_009a99d4 + 400))();
    if (*(float *)(param_1 + 0xf0) != DAT_00905434) {
      (**(code **)(*DAT_009c0184 + 0x94))(DAT_009c0184,3,param_1 + 0xf4);
    }
    (**(code **)(*DAT_009c0184 + 0x94))(DAT_009c0184,0x100);
    (**(code **)(**(int **)(*(int *)(param_1 + 0x24) + 0x188) + 0x44))(1);
    iVar10 = *(int *)(*(int *)(param_1 + 0x24) + 0x18c);
    piVar2 = *(int **)(*(int *)(param_1 + 0x24) + 0x188);
    if (iVar10 == 0) {
      (**(code **)(*piVar2 + 0x40))(*(undefined4 *)(param_1 + 0x140));
    }
    else {
      (**(code **)(*piVar2 + 0x40))(iVar10);
    }
    DAT_009abf78 = *(char *)(param_1 + 0x5c) != -1;
    DAT_009abf79 = *(float *)(param_1 + 0x138) < _DAT_008d1a70;
    uVar14 = 0;
    do {
      iVar10 = *(int *)(iVar6 + 4);
      bStack_10 = uVar14 != 0;
      if (iVar10 != *(int *)(iVar6 + 8)) {
        do {
          piVar2 = *(int **)(iVar10 + 0x1c);
          bVar4 = bStack_10;
          if (piVar2 == (int *)0x0) {
joined_r0x005af0f3:
            if ((bVar4 == 0) && ((DAT_009c9be4 != 1 || (*(char *)(param_1 + 0x5c) != -1)))) {
              (**(code **)(*DAT_009a9458 + 0x20))();
              (**(code **)(*DAT_009a9458 + 0x20))();
              (**(code **)(*DAT_009a9458 + 0x20))();
              bVar4 = FUN_00804af0();
LAB_005af382:
              uVar13 = (ushort)bVar4;
              uVar5 = FUN_00804af0();
              uVar12 = CONCAT21(uVar13,uVar5);
              uVar5 = FUN_00804af0();
              iVar6 = CONCAT13(*(undefined1 *)(param_1 + 0x5c),(int3)CONCAT31(uVar12,uVar5));
LAB_005af39f:
              if (DAT_009c92a8 != iVar6) {
                DAT_009c92a8 = iVar6;
                (**(code **)(*DAT_009c0184 + 200))(DAT_009c0184,0x3c,iVar6);
              }
              (**(code **)(*DAT_009a99d4 + 0x78))(*(undefined4 *)(iVar10 + 0x24),0);
              (**(code **)(*DAT_009a99d4 + 0x7c))(*(undefined4 *)(iVar10 + 0x30),0);
              uVar11 = 0;
              iVar6 = (**(code **)(*piVar2 + 0xc))();
              if (iVar6 != 0) {
                do {
                  (**(code **)(*piVar2 + 0x10))(uVar11);
                  (**(code **)(*DAT_009a99d4 + 0x88))(*(undefined4 *)(iVar10 + 0x20),0,0);
                  (**(code **)(*piVar2 + 0x14))(uVar11);
                  uVar11 = uVar11 + 1;
                  uVar8 = (**(code **)(*piVar2 + 0xc))();
                } while (uVar11 < uVar8);
              }
            }
          }
          else if (((*(byte *)(iVar10 + 0x48) & 4) != 0) ||
                  (bVar4 = (**(code **)(*piVar2 + 0x18))(), bVar4 == bStack_10)) {
            if (bStack_10 == 0) {
              bVar4 = *(byte *)(iVar10 + 0x48) & 4;
              goto joined_r0x005af0f3;
            }
            if (DAT_009c9be4 == 0) goto LAB_005af423;
            fVar1 = *(float *)(*(int *)(param_1 + 0x24) + 0x104);
            piVar3 = *(int **)(*(int *)(param_1 + 0x24) + 0x188);
            if (fStack_2c <= fVar1 * fVar1) {
              (**(code **)(*piVar3 + 0x44))(1);
            }
            else {
              (**(code **)(*piVar3 + 0x44))(0);
            }
            if ((*(byte *)(iVar10 + 0x48) & 4) == 0) {
              pfVar7 = (float *)(**(code **)(*DAT_009a9458 + 0x20))();
              fStack_2c = *(float *)(*(int *)(param_1 + 0x24) + 0x110) + *pfVar7 +
                          *(float *)(param_1 + 0x138);
              if (_DAT_008c41ac <= fStack_2c) {
                if (_DAT_008d1a70 < fStack_2c) {
                  fStack_2c = 255.0;
                }
              }
              else {
                fStack_2c = 0.0;
              }
              (**(code **)(*DAT_009a9458 + 0x20))();
              iVar6 = (**(code **)(*DAT_009a9458 + 0x20))();
              if (_DAT_008c41ac <=
                  *(float *)(iVar6 + 8) + *(float *)(*(int *)(param_1 + 0x24) + 0x118) +
                  *(float *)(param_1 + 0x138)) {
                bVar4 = FUN_00804af0();
              }
              else {
                bVar4 = FUN_00804af0();
              }
              goto LAB_005af382;
            }
            uVar9 = 0xffffff;
            uVar5 = FUN_00804af0();
            iVar6 = CONCAT13(uVar5,(int3)uVar9);
            goto LAB_005af39f;
          }
LAB_005af423:
          iVar10 = iVar10 + 0x98;
          iVar6 = unaff_EBP;
        } while (iVar10 != *(int *)(unaff_EBP + 8));
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < 2);
    if (*(float *)(param_1 + 0xf0) != DAT_00905434) {
      uVar9 = (**(code **)(*local_14 + 100))();
      (**(code **)(*DAT_009c0184 + 0x94))(DAT_009c0184,3,uVar9);
    }
    (**(code **)(*DAT_009a99d4 + 400))(0xbf800000);
  }
  return;
}


