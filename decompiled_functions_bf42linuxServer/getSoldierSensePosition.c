// Original: getSoldierSensePosition
// Cleaned: getSoldierSensePosition
// Address: 0x085EAFD0


/* dice::bf::ai::BFEnvironment::getSoldierSensePosition(dice::ref2::Pos3&, dice::ref2::Vec3&,
   dice::bf::ai::IAIObject*, unsigned int) */

undefined4 __thiscall
dice::bf::ai::BFEnvironment::getSoldierSensePosition
          (BFEnvironment *this,Pos3 *param_1,Vec3 *param_2,IAIObject *param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char cVar15;
  int *piVar16;
  int iVar17;
  float *pfVar18;
  
  piVar16 = (int *)(**(code **)(*(int *)param_3 + 0x10))(param_3);
  if ((((piVar16 != (int *)0x0) && (param_3 != (IAIObject *)0x0)) &&
      (cVar15 = (**(code **)(*(int *)param_3 + 0x4c))(param_3,0x16,piVar16,piVar16), cVar15 != '\0')
      ) && (((iVar17 = (**(code **)(*(int *)piVar16[0x13] + 0x28))
                                 ((int *)piVar16[0x13],ref2::world::CID_BFSoldierTemplate,param_3,
                                  param_3), iVar17 != 0 &&
             (piVar12 = (int *)piVar16[0x9d], piVar12 != (int *)0x0)) &&
            (param_4 < (uint)piVar12[1])))) {
    iVar17 = *piVar12 + param_4 * 0xe8;
    uVar13 = *(undefined4 *)(iVar17 + 0x78);
    uVar14 = *(undefined4 *)(iVar17 + 0x80);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(iVar17 + 0x7c);
    *(undefined4 *)param_2 = uVar13;
    *(undefined4 *)(param_2 + 8) = uVar14;
    pfVar18 = (float *)(**(code **)(*piVar16 + 0x40))(piVar16);
    fVar1 = *(float *)param_2;
    fVar2 = *(float *)(param_2 + 4);
    fVar3 = *(float *)(param_2 + 8);
    fVar4 = pfVar18[1];
    fVar5 = pfVar18[2];
    fVar6 = pfVar18[5];
    fVar7 = pfVar18[6];
    fVar8 = pfVar18[9];
    fVar9 = pfVar18[10];
    fVar10 = pfVar18[0xd];
    fVar11 = pfVar18[0xe];
    *(float *)param_1 = *pfVar18 * fVar1 + pfVar18[4] * fVar2 + pfVar18[8] * fVar3 + pfVar18[0xc];
    *(float *)(param_1 + 4) = fVar4 * fVar1 + fVar6 * fVar2 + fVar8 * fVar3 + fVar10;
    *(float *)(param_1 + 8) = fVar1 * fVar5 + fVar2 * fVar7 + fVar3 * fVar9 + fVar11;
    return 1;
  }
  return 0;
}

