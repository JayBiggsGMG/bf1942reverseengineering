/*
 * Program: BF1942_r.exe
 * Function: FUN_008a861e
 * Entry: 008a861e
 * Naming: address-based
 */


void FUN_008a861e(int *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  float10 fVar15;
  int *piVar16;
  undefined4 uVar17;
  undefined4 local_14;
  
  if (param_2 == 0) {
    iVar4 = (**(code **)(*(int *)param_1[0x13] + 0xc))();
    if (iVar4 != 0x9495) {
      return;
    }
    piVar5 = (int *)(**(code **)(*DAT_00c285dc + 0x18))(param_1[0x48]);
    if (piVar5 == (int *)0x0) {
      return;
    }
    iVar4 = (**(code **)(*piVar5 + 0x38))();
    if (iVar4 == 0) {
      return;
    }
    iVar4 = FUN_0057b6bd();
    piVar16 = *(int **)(iVar4 + 0x58);
    if (piVar16 == (int *)0x0) {
      return;
    }
    local_14 = 0xffffffff;
  }
  else {
    if (param_1 == (int *)0x0) {
      return;
    }
    iVar4 = (**(code **)(*(int *)param_1[0x13] + 0xc))();
    if (iVar4 != 0x9495) {
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))();
      return;
    }
    iVar4 = param_1[0x48];
    piVar5 = (int *)(**(code **)(*DAT_00c285dc + 0x18))(iVar4);
    if (piVar5 == (int *)0x0) {
      return;
    }
    piVar6 = (int *)(**(code **)(*piVar5 + 0x38))();
    if (piVar6 == (int *)0x0) {
      return;
    }
    iVar7 = FUN_0057b6bd();
    piVar16 = *(int **)(iVar7 + 0x58);
    if (piVar16 == (int *)0x0) {
      return;
    }
    local_14 = 0xffffffff;
    iVar7 = thunk_FUN_0046e067();
    piVar1 = *(int **)(iVar7 + 0x58);
    piVar8 = (int *)(**(code **)(*DAT_00d34a3c + 0x1c))(iVar4);
    if ((piVar8 == (int *)0x0) || (cVar3 = (**(code **)(*piVar8 + 0xc4))(), cVar3 != '\0')) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (piVar1 != (int *)0x0) {
      piVar9 = (int *)FUN_008a7760();
      if ((piVar9 != (int *)0x0) && (cVar3 = (**(code **)(*piVar9 + 0xc4))(), cVar3 == '\0')) {
        iVar4 = *piVar16;
        uVar10 = (**(code **)(*piVar9 + 0xd4))();
        uVar10 = (**(code **)(iVar4 + 0x54))(uVar10);
        piVar11 = (int *)FUN_007f13a4(uVar10);
        iVar4 = *piVar11;
        fVar15 = (float10)(**(code **)(*DAT_00d35240 + 4))();
        (**(code **)(iVar4 + 0xc))((float)fVar15);
        if (piVar11 == (int *)0xffffffdc) {
          iVar4 = 0;
        }
        else {
          iVar4 = piVar11[0xc];
        }
        if (iVar4 != 0) {
          iVar7 = FUN_007fec36(0x28);
          piVar11 = DAT_00d35240;
          if (iVar7 == 0) {
            uVar14 = 0;
          }
          else {
            uVar14 = *(undefined4 *)(iVar4 + 8);
            puVar12 = (undefined4 *)(**(code **)(*param_1 + 0x34))();
            puVar13 = (undefined4 *)(**(code **)(*piVar6 + 0x34))();
            uVar17 = 0x3f800000;
            fVar15 = (float10)(**(code **)(*piVar11 + 4))(0x3f800000);
            uVar14 = FUN_008acf59(*puVar13,puVar13[1],puVar13[2],*puVar12,puVar12[1],puVar12[2],
                                  uVar14,1,(float)fVar15,uVar17);
          }
          (**(code **)(*piVar9 + 0x144))(uVar14,uVar10);
          local_14 = (**(code **)(*piVar9 + 0xa8))();
        }
      }
      if (!bVar2) goto LAB_008a868a;
      iVar4 = *piVar1;
      uVar10 = (**(code **)(*piVar8 + 0xd4))();
      uVar10 = (**(code **)(iVar4 + 0x54))(uVar10);
      iVar4 = (**(code **)(*piVar8 + 0x88))(uVar10);
      if (iVar4 != 0) {
        *(int *)(iVar4 + 0x30) = *(int *)(iVar4 + 0x30) + 1;
      }
    }
    if (bVar2) {
      (**(code **)(*piVar8 + 0x148))(param_1[0x12],param_2,param_3);
    }
  }
LAB_008a868a:
  FUN_008a85b6(piVar5,piVar16,param_1,local_14);
  return;
}


