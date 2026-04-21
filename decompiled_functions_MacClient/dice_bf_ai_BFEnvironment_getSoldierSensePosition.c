/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::getSoldierSensePosition
 * Entry: 00672340
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::getSoldierSensePosition(dice::ref2::Pos3&, dice::ref2::Vec3&,
   dice::bf::ai::IAIObject*, unsigned int) */

undefined8 __thiscall
dice::bf::ai::BFEnvironment::getSoldierSensePosition
          (BFEnvironment *this,Pos3 *param_1,Vec3 *param_2,IAIObject *param_3,uint param_4)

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
  int *piVar18;
  undefined8 uVar16;
  char cVar20;
  ulonglong uVar17;
  float *pfVar19;
  
  piVar18 = (int *)(**(code **)(*(int *)param_3 + 0x10))(param_3);
  if ((piVar18 == (int *)0x0) || (param_3 == (IAIObject *)0x0)) {
    uVar16 = 0;
  }
  else {
    cVar20 = (**(code **)(*(int *)param_3 + 0x4c))(param_3,0x16);
    if ((cVar20 == '\0') ||
       (((uVar17 = (**(code **)(*(int *)piVar18[0x13] + 0x28))((int *)piVar18[0x13],0x9493),
         -1 < (longlong)((-uVar17 | uVar17) << 0x20) ||
         (piVar14 = (int *)piVar18[0xa1], piVar14 == (int *)0x0)) || ((uint)piVar14[1] <= param_4)))
       ) {
      uVar16 = 0;
    }
    else {
      iVar15 = *piVar14 + param_4 * 0xe8;
      uVar1 = *(undefined4 *)(iVar15 + 0x80);
      uVar2 = *(undefined4 *)(iVar15 + 0x7c);
      *(undefined4 *)param_2 = *(undefined4 *)(iVar15 + 0x78);
      *(undefined4 *)(param_2 + 4) = uVar2;
      *(undefined4 *)(param_2 + 8) = uVar1;
      pfVar19 = (float *)(**(code **)(*piVar18 + 0x38))(piVar18);
      fVar3 = *(float *)(param_2 + 4);
      fVar4 = pfVar19[5];
      fVar5 = *(float *)param_2;
      fVar6 = pfVar19[6];
      fVar7 = pfVar19[1];
      fVar8 = pfVar19[2];
      fVar9 = *(float *)(param_2 + 8);
      fVar10 = pfVar19[9];
      fVar11 = pfVar19[10];
      fVar12 = pfVar19[0xd];
      fVar13 = pfVar19[0xe];
      uVar16 = 1;
      *(float *)param_1 = pfVar19[0xc] + pfVar19[8] * fVar9 + *pfVar19 * fVar5 + pfVar19[4] * fVar3;
      *(float *)(param_1 + 4) = fVar12 + fVar10 * fVar9 + fVar7 * fVar5 + fVar4 * fVar3;
      *(float *)(param_1 + 8) = fVar13 + fVar11 * fVar9 + fVar8 * fVar5 + fVar6 * fVar3;
    }
  }
  return uVar16;
}


