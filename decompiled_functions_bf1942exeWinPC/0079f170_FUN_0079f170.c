// Function: FUN_0079f170
// Address: 0079f170


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0079f170(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  int *unaff_EBX;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  float10 fVar13;
  int unaff_retaddr;
  undefined4 uVar14;
  int *piStack_24;
  undefined4 uStack_1c;
  
  puVar4 = (undefined4 *)(**(code **)(*param_2 + 0x18))();
  piVar10 = DAT_00a897d4;
  uVar1 = puVar4[1];
  uVar2 = *puVar4;
  piVar12 = (int *)0x0;
  piStack_24 = DAT_00a897d4;
  iVar5 = (**(code **)(*DAT_00a897d4 + 4))();
  piVar11 = param_2;
  if (iVar5 != 0) {
    do {
      piVar12 = (int *)(**(code **)(*piVar10 + 0x14))(piVar12);
      cVar3 = (**(code **)(*piVar12 + 0xc4))();
      if (cVar3 == '\0') {
        iVar5 = *(int *)(unaff_retaddr + 0xac);
        (**(code **)(*piVar12 + 0xb0))();
        iVar6 = FUN_00474ca0();
        if (iVar5 != *(int *)(iVar6 + 0xac)) {
          uVar7 = (**(code **)(*piVar12 + 0xcc))();
          if ((((uVar7 & 0xffff) != 0) &&
              (piVar8 = (int *)(*DAT_00a786f0 + -8 + (uVar7 & 0xffff) * 8),
              *(short *)((int)piVar8 + 6) == (short)(uVar7 >> 0x10))) &&
             (iVar5 = *piVar8, iVar5 != 0)) {
            piVar8 = (int *)(**(code **)(**(int **)(iVar5 + 0x20) + 0x10))();
            puVar4 = (undefined4 *)(**(code **)(*piVar8 + 0x34))();
            fVar13 = (float10)FUN_0079efc0(*puVar4,puVar4[1],puVar4[2],uStack_1c,uVar2,uVar1,
                                           *param_2,param_2[1],param_2[2]);
            if (fVar13 < (float10)_DAT_008dbe18) {
              iVar5 = *piVar11;
              uVar9 = (**(code **)(*piVar12 + 0xd4))();
              uVar7 = (**(code **)(iVar5 + 0x54))(uVar9);
              if (((uVar7 & 0xffff) == 0) ||
                 (puVar4 = (undefined4 *)(*DAT_00a786f0 + -8 + (uVar7 & 0xffff) * 8),
                 *(short *)((int)puVar4 + 6) != (short)(uVar7 >> 0x10))) {
                piVar8 = (int *)0x0;
              }
              else {
                piVar8 = (int *)*puVar4;
              }
              iVar5 = *piVar8;
              fVar13 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
              (**(code **)(iVar5 + 0xc))((float)fVar13);
              piVar10 = unaff_EBX;
              if ((piVar8 != (int *)0xffffffdc) && (iVar5 = piVar8[0xc], iVar5 != 0)) {
                iVar6 = FUN_007223b0(0x28);
                piVar8 = DAT_00a89fb0;
                if (iVar6 == 0) {
                  uVar9 = 0;
                }
                else {
                  uVar9 = *(undefined4 *)(iVar5 + 8);
                  puVar4 = (undefined4 *)(**(code **)(*piVar11 + 0x18))();
                  uVar14 = 0x3f800000;
                  fVar13 = (float10)(**(code **)(*piVar8 + 4))(0x3f800000);
                  uVar9 = FUN_007a3420(*puVar4,puVar4[1],puVar4[2],*param_2,param_2[1],param_2[2],
                                       uVar9,0,(float)fVar13,uVar14);
                  piVar11 = param_1;
                }
                (**(code **)(*piVar12 + 0x144))(uVar9,0xffffffff);
              }
            }
          }
        }
      }
      piVar12 = (int *)((int)piStack_24 + 1);
      piVar8 = (int *)(**(code **)(*piVar10 + 4))();
      piStack_24 = piVar12;
    } while (piVar12 < piVar8);
  }
  return;
}


