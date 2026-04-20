/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFfindEntryPoint
 * Entry: 0015abec
 * Naming: semantic
 */


/* dice::ref2::world::BFfindEntryPoint(dice::ref2::Pos3 const&, float, int, __bool8,
   dice::ref2::world::IPlayerControlObject**, __bool8) */

void dice::ref2::world::BFfindEntryPoint
               (undefined8 param_1,undefined8 param_2,int param_3,ulonglong param_4,
               ulonglong param_5)

{
  int *piVar1;
  float *pfVar2;
  ObjectEditor *this;
  char cVar9;
  int *piVar3;
  int *piVar4;
  int iVar5;
  ICompositeObject *pIVar6;
  int *piVar7;
  int *piVar8;
  ulonglong uVar10;
  int *piVar11;
  double extraout_f1;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  ObjectFlagPredicator aOStack_c0 [8];
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  longlong local_a0;
  undefined4 local_98;
  uint uStack_94;
  
  pfVar2 = (float *)FUN_007a44b4();
  param_4 = param_4 & 0xff;
  dVar16 = extraout_f1;
  this = (ObjectEditor *)tool::getObjectEditor();
  cVar9 = tool::ObjectEditor::isActive(this);
  if (cVar9 == '\0') {
    if ((param_5 & 0xffffffff) != 0) {
      *(undefined4 *)param_5 = 0;
    }
    piVar3 = (int *)(**(code **)(*objectManager + 0x74))();
    dVar17 = 100000.0;
    piVar3[1] = 0;
    piVar1 = (int *)0x0;
    ObjectFlagPredicator::ObjectFlagPredicator(aOStack_c0,0x400);
    dVar18 = 3.4028234663852886e+38;
    uVar10 = 0;
    (**(code **)(*objectManager + 0x30))(dVar16,objectManager,pfVar2);
    dVar19 = (double)(float)(dVar16 * dVar16);
    dVar13 = (double)pfVar2[1];
    dVar14 = (double)pfVar2[2];
    dVar15 = (double)*pfVar2;
    dVar20 = 100.0;
    dVar21 = 4503601774854144.0;
    for (piVar11 = (int *)*piVar3; piVar11 != (int *)(*piVar3 + piVar3[1] * 4);
        piVar11 = piVar11 + 1) {
      piVar4 = (int *)(**(code **)(*(int *)*piVar11 + 8))((int *)*piVar11,&DAT_0000c366);
      if ((piVar4 != (int *)0x0) &&
         (iVar5 = (**(code **)(**(int **)(*piVar11 + 0x4c) + 0xc))(), iVar5 == 0x9477)) {
        if (piVar4 != (int *)0x0) {
          piVar4 = piVar4 + -0x43;
        }
        piVar4 = (int *)(**(code **)(*piVar4 + 0x108))();
        if ((piVar4 != (int *)0x0) &&
           (iVar5 = (**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378), iVar5 != 0)) {
          cVar9 = (**(code **)(*piVar4 + 0x14))(piVar4);
          if (cVar9 == '\0') {
            piVar7 = (int *)*piVar11;
            if (piVar7 == (int *)0x0) {
              piVar7 = (int *)0x0;
            }
            else {
              piVar7 = (int *)(**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c378);
            }
            while (piVar7 != (int *)0x0) {
              piVar8 = (int *)(**(code **)(*piVar7 + 0x20))(piVar7,&DAT_0000c4a4,&DAT_0000c4a4);
              if (piVar8 != (int *)0x0) goto LAB_0015ae5c;
              piVar7 = (int *)piVar7[0x14];
              if (piVar7 == (int *)0x0) {
                piVar7 = (int *)0x0;
              }
              else {
                piVar7 = (int *)(**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c378);
              }
            }
            piVar8 = (int *)0x0;
LAB_0015ae5c:
            if ((piVar8 == (int *)0x0) || (cVar9 = (**(code **)(*piVar8 + 200))(), cVar9 == '\0')) {
              pfVar2 = (float *)(**(code **)(*(int *)*piVar11 + 0x30))();
              local_b4 = (float)((double)pfVar2[1] - dVar13);
              local_b0 = (float)((double)pfVar2[2] - dVar14);
              local_b8 = (float)((double)*pfVar2 - dVar15);
              dVar12 = (double)_sqrt((double)(local_b0 * local_b0 +
                                             local_b8 * local_b8 + local_b4 * local_b4));
              local_98 = 0x43300000;
              local_a0 = (longlong)(int)(dVar20 * (double)(float)dVar12);
              uStack_94 = (int)(dVar20 * (double)(float)dVar12) ^ 0x80000000;
              dVar12 = (double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_94) -
                                                      dVar21) / dVar20);
              if ((((param_4 == 0) && (dVar12 < dVar16)) ||
                  ((param_4 == 1 && (dVar12 < (double)*(float *)(*(int *)(*piVar11 + 0x4c) + 0x178))
                   ))) && ((dVar12 <= dVar19 &&
                           ((dVar12 <= dVar17 && ((dVar12 != dVar17 || (uVar10 == 0)))))))) {
                if (piVar4 == (int *)0x0) {
                  pIVar6 = (ICompositeObject *)0x0;
                }
                else {
                  pIVar6 = (ICompositeObject *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
                }
                piVar7 = (int *)getRootParent(pIVar6);
                if (piVar7 == (int *)0x0) {
                  piVar7 = (int *)0x0;
                }
                else {
                  piVar7 = (int *)(**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c378);
                }
                while (piVar7 != (int *)0x0) {
                  piVar8 = (int *)(**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c4c5);
                  if (piVar8 != (int *)0x0) goto LAB_0015b004;
                  piVar7 = (int *)piVar7[0x14];
                  if (piVar7 == (int *)0x0) {
                    piVar7 = (int *)0x0;
                  }
                  else {
                    piVar7 = (int *)(**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c378);
                  }
                }
                piVar8 = (int *)0x0;
LAB_0015b004:
                iVar5 = (**(code **)(*piVar8 + 0x74))(piVar8);
                if ((param_3 == iVar5) ||
                   (iVar5 = (**(code **)(*piVar8 + 0x74))(piVar8), iVar5 == 0)) {
                  piVar1 = piVar4;
                  if (piVar4 != (int *)0x0) {
                    piVar1 = piVar4 + -0x43;
                  }
                  uVar10 = (**(code **)(*(int *)piVar1[0x13] + 0x20))();
                  uVar10 = uVar10 & 1;
                  dVar17 = dVar12;
                  piVar1 = piVar4;
                }
              }
            }
          }
          else if ((param_5 & 0xffffffff) != 0) {
            piVar7 = (int *)*piVar11;
            if (piVar7 == (int *)0x0) {
              piVar7 = (int *)0x0;
            }
            else {
              piVar7 = (int *)(**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c378);
            }
            while (piVar7 != (int *)0x0) {
              piVar8 = (int *)(**(code **)(*piVar7 + 0x20))(piVar7,&DAT_0000c4a4,&DAT_0000c4a4);
              if (piVar8 != (int *)0x0) goto LAB_0015b10c;
              piVar7 = (int *)piVar7[0x14];
              if (piVar7 == (int *)0x0) {
                piVar7 = (int *)0x0;
              }
              else {
                piVar7 = (int *)(**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c378);
              }
            }
            piVar8 = (int *)0x0;
LAB_0015b10c:
            if ((piVar8 == (int *)0x0) || (cVar9 = (**(code **)(*piVar8 + 200))(), cVar9 == '\0')) {
              pfVar2 = (float *)(**(code **)(*(int *)*piVar11 + 0x30))();
              local_a8 = (float)((double)pfVar2[1] - dVar13);
              local_a4 = (float)((double)pfVar2[2] - dVar14);
              local_ac = (float)((double)*pfVar2 - dVar15);
              dVar12 = (double)_sqrt((double)(local_a4 * local_a4 +
                                             local_ac * local_ac + local_a8 * local_a8));
              dVar12 = (double)(float)dVar12;
              if ((((param_4 == 0) ||
                   ((param_4 == 1 &&
                    (dVar12 < (double)*(float *)(*(int *)(*piVar11 + 0x4c) + 0x178))))) &&
                  (dVar12 <= dVar19)) && (dVar12 < dVar18)) {
                *(undefined4 *)param_5 = piVar4;
                dVar18 = dVar12;
              }
            }
          }
        }
      }
    }
  }
  else {
    piVar1 = (int *)0x0;
  }
  FUN_007a4500(piVar1);
  return;
}


