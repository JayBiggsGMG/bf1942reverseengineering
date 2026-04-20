/*
 * Program: BF1942_r.exe
 * Function: FUN_008a7fa0
 * Entry: 008a7fa0
 * Naming: address-based
 */


void FUN_008a7fa0(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  char cVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  uint uVar12;
  float10 fVar13;
  undefined4 uVar14;
  uint local_8;
  
  puVar6 = (undefined4 *)(**(code **)(*param_2 + 0x18))();
  piVar4 = DAT_00d34a3c;
  uVar1 = puVar6[2];
  uVar2 = puVar6[1];
  uVar3 = *puVar6;
  local_8 = 0;
  iVar7 = (**(code **)(*DAT_00d34a3c + 4))();
  if (iVar7 != 0) {
    do {
      piVar8 = (int *)(**(code **)(*piVar4 + 0x14))(local_8);
      cVar5 = (**(code **)(*piVar8 + 0xc4))();
      if (cVar5 == '\0') {
        iVar7 = *(int *)(param_1 + 0xac);
        (**(code **)(*piVar8 + 0xb0))();
        iVar9 = FUN_00833561();
        if (iVar7 != *(int *)(iVar9 + 0xac)) {
          uVar10 = (**(code **)(*piVar8 + 0xcc))();
          iVar7 = FUN_007f13a4(uVar10);
          if (iVar7 != 0) {
            piVar11 = (int *)(**(code **)(**(int **)(iVar7 + 0x20) + 0x10))();
            puVar6 = (undefined4 *)(**(code **)(*piVar11 + 0x34))();
            fVar13 = (float10)FUN_008a7e4d(*puVar6,puVar6[1],puVar6[2],uVar3,uVar2,uVar1,*param_3,
                                           param_3[1],param_3[2]);
            if (fVar13 < (float10)10.0) {
              iVar7 = *param_2;
              uVar10 = (**(code **)(*piVar8 + 0xd4))();
              uVar10 = (**(code **)(iVar7 + 0x54))(uVar10);
              piVar11 = (int *)FUN_007f13a4(uVar10);
              iVar7 = *piVar11;
              fVar13 = (float10)(**(code **)(*DAT_00d35240 + 4))();
              (**(code **)(iVar7 + 0xc))((float)fVar13);
              if (piVar11 == (int *)0xffffffdc) {
                iVar7 = 0;
              }
              else {
                iVar7 = piVar11[0xc];
              }
              if (iVar7 != 0) {
                iVar9 = FUN_007fec36(0x28);
                piVar11 = DAT_00d35240;
                if (iVar9 == 0) {
                  uVar10 = 0;
                }
                else {
                  uVar10 = *(undefined4 *)(iVar7 + 8);
                  puVar6 = (undefined4 *)(**(code **)(*param_2 + 0x18))();
                  uVar14 = 0x3f800000;
                  fVar13 = (float10)(**(code **)(*piVar11 + 4))(0x3f800000);
                  uVar10 = FUN_008acf59(*puVar6,puVar6[1],puVar6[2],*param_3,param_3[1],param_3[2],
                                        uVar10,0,(float)fVar13,uVar14);
                }
                (**(code **)(*piVar8 + 0x144))(uVar10,0xffffffff);
              }
            }
          }
        }
      }
      local_8 = local_8 + 1;
      uVar12 = (**(code **)(*piVar4 + 4))();
    } while (local_8 < uVar12);
  }
  return;
}


