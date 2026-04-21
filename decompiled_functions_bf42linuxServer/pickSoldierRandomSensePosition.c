// Original: pickSoldierRandomSensePosition
// Cleaned: pickSoldierRandomSensePosition
// Address: 0x085EAD90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BFEnvironment::pickSoldierRandomSensePosition(dice::ref2::Pos3&, dice::ref2::Vec3&,
   dice::bf::ai::IAIObject*, unsigned int&) */

undefined4 __thiscall
dice::bf::ai::BFEnvironment::pickSoldierRandomSensePosition
          (BFEnvironment *this,Pos3 *param_1,Vec3 *param_2,IAIObject *param_3,uint *param_4)

{
  uint uVar1;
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
  float fVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint uVar16;
  char cVar17;
  int *piVar18;
  int iVar19;
  float *pfVar20;
  uint uVar21;
  uint local_24;
  
  piVar18 = (int *)(**(code **)(*(int *)param_3 + 0x10))(param_3);
  if ((((piVar18 != (int *)0x0) && (param_3 != (IAIObject *)0x0)) &&
      (cVar17 = (**(code **)(*(int *)param_3 + 0x4c))(param_3,0x16), cVar17 != '\0')) &&
     ((iVar19 = (**(code **)(*(int *)piVar18[0x13] + 0x28))
                          ((int *)piVar18[0x13],ref2::world::CID_BFSoldierTemplate,param_3,param_3),
      iVar19 != 0 && (piVar13 = (int *)piVar18[0x9d], piVar13 != (int *)0x0)))) {
    uVar21 = (ref2::Rand & 0xffff) * 0x5e30;
    uVar1 = ((int)uVar21 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
    uVar1 = ((int)uVar1 >> 0xf) + (uVar21 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
    uVar21 = uVar1 + 0x80000001;
    if ((int)uVar21 < 0) {
      uVar21 = uVar1;
    }
    uVar16 = (uVar21 & 0xffff) * 0x661f;
    uVar1 = ((int)uVar16 >> 0x10) + ((int)uVar21 >> 0x10) * 0x661f;
    iVar19 = ((int)uVar1 >> 0xf) + (uVar16 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
    ref2::Rand = iVar19 + -0x7fffffff;
    if ((int)ref2::Rand < 0) {
      ref2::Rand = iVar19;
    }
    local_24 = (uint)(longlong)
                     ROUND((float)(int)(((int)ref2::Rand >> 7 | 1U) + 1) * _DAT_08678f10 *
                           ((float)(piVar13[1] + -1) - 0.0) + 0.0);
    iVar19 = *piVar13 + local_24 * 0xe8;
    uVar14 = *(undefined4 *)(iVar19 + 0x78);
    uVar15 = *(undefined4 *)(iVar19 + 0x7c);
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar19 + 0x80);
    *(undefined4 *)param_2 = uVar14;
    *(undefined4 *)(param_2 + 4) = uVar15;
    pfVar20 = (float *)(**(code **)(*piVar18 + 0x40))(piVar18);
    fVar2 = *(float *)param_2;
    fVar3 = *(float *)(param_2 + 4);
    fVar4 = *(float *)(param_2 + 8);
    fVar5 = pfVar20[1];
    fVar6 = pfVar20[2];
    fVar7 = pfVar20[5];
    fVar8 = pfVar20[6];
    fVar9 = pfVar20[9];
    fVar10 = pfVar20[10];
    fVar11 = pfVar20[0xd];
    fVar12 = pfVar20[0xe];
    *(float *)param_1 = *pfVar20 * fVar2 + pfVar20[4] * fVar3 + pfVar20[8] * fVar4 + pfVar20[0xc];
    *(float *)(param_1 + 4) = fVar5 * fVar2 + fVar7 * fVar3 + fVar9 * fVar4 + fVar11;
    *(float *)(param_1 + 8) = fVar2 * fVar6 + fVar3 * fVar8 + fVar4 * fVar10 + fVar12;
    *param_4 = local_24;
    return 1;
  }
  return 0;
}

