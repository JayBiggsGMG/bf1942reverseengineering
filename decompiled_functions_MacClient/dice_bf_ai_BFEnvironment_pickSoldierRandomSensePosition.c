/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::pickSoldierRandomSensePosition
 * Entry: 006720b4
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::pickSoldierRandomSensePosition(dice::ref2::Pos3&, dice::ref2::Vec3&,
   dice::bf::ai::IAIObject*, unsigned int&) */

undefined8 __thiscall
dice::bf::ai::BFEnvironment::pickSoldierRandomSensePosition
          (BFEnvironment *this,Pos3 *param_1,Vec3 *param_2,IAIObject *param_3,uint *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int *piVar14;
  int iVar15;
  longlong lVar16;
  int *piVar19;
  char cVar22;
  ulonglong uVar17;
  longlong lVar18;
  uint uVar20;
  float *pfVar21;
  ulonglong uVar23;
  
  piVar19 = (int *)(**(code **)(*(int *)param_3 + 0x10))(param_3);
  if ((((piVar19 != (int *)0x0) && (param_3 != (IAIObject *)0x0)) &&
      (cVar22 = (**(code **)(*(int *)param_3 + 0x4c))(param_3,0x16), cVar22 != '\0')) &&
     ((uVar17 = (**(code **)(*(int *)piVar19[0x13] + 0x28))((int *)piVar19[0x13],0x9493),
      (longlong)((-uVar17 | uVar17) << 0x20) < 0 &&
      (piVar14 = (int *)piVar19[0xa1], piVar14 != (int *)0x0)))) {
    uVar17 = ((ulonglong)ref2::Rand & 0xffff) * 0x5e30;
    uVar20 = ((int)uVar17 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
    lVar18 = (uVar17 & 0xffff) + ((ulonglong)uVar20 & 0x7fff) * 0x10000 +
             (longlong)((int)uVar20 >> 0xf);
    uVar17 = lVar18 - 0x7fffffff;
    if ((longlong)uVar17 < 0) {
      uVar17 = lVar18 - 0x100000000;
    }
    uVar23 = (uVar17 & 0xffff) * 0x661f;
    uVar20 = ((int)uVar23 >> 0x10) + ((int)uVar17 >> 0x10) * 0x661f;
    lVar18 = (uVar23 & 0xffff) + ((ulonglong)uVar20 & 0x7fff) * 0x10000 +
             (longlong)((int)uVar20 >> 0xf);
    lVar16 = lVar18 + -0x7fffffff;
    if (lVar16 < 0) {
      lVar16 = lVar18 + -0x100000000;
    }
    ref2::Rand = (uint)lVar16;
    uVar20 = FUN_007a4420((double)(((float)((double)CONCAT44(0x43300000,piVar14[1] - 1U ^ 0x80000000
                                                            ) - 4503601774854144.0) - 0.0) *
                                   ((float)((double)CONCAT44(0x43300000,
                                                             ((int)ref2::Rand >> 7 | 1U) + 1 ^
                                                             0x80000000) - 4503601774854144.0) /
                                   16777216.0) + 0.0));
    iVar15 = *piVar14 + uVar20 * 0xe8;
    uVar1 = *(undefined4 *)(iVar15 + 0x80);
    uVar2 = *(undefined4 *)(iVar15 + 0x7c);
    *(undefined4 *)param_2 = *(undefined4 *)(iVar15 + 0x78);
    *(undefined4 *)(param_2 + 4) = uVar2;
    *(undefined4 *)(param_2 + 8) = uVar1;
    pfVar21 = (float *)(**(code **)(*piVar19 + 0x38))(piVar19);
    fVar3 = *(float *)(param_2 + 4);
    fVar4 = pfVar21[5];
    fVar5 = *(float *)param_2;
    fVar6 = pfVar21[6];
    fVar7 = pfVar21[1];
    fVar8 = pfVar21[2];
    fVar9 = *(float *)(param_2 + 8);
    fVar10 = pfVar21[9];
    fVar11 = pfVar21[10];
    fVar12 = pfVar21[0xd];
    fVar13 = pfVar21[0xe];
    *(float *)param_1 = pfVar21[0xc] + pfVar21[8] * fVar9 + *pfVar21 * fVar5 + pfVar21[4] * fVar3;
    *(float *)(param_1 + 4) = fVar12 + fVar10 * fVar9 + fVar7 * fVar5 + fVar4 * fVar3;
    *(float *)(param_1 + 8) = fVar13 + fVar11 * fVar9 + fVar8 * fVar5 + fVar6 * fVar3;
    *param_4 = uVar20;
    return 1;
  }
  return 0;
}


