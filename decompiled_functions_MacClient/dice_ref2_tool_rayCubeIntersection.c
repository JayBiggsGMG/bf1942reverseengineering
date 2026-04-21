/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::rayCubeIntersection
 * Entry: 001d17b4
 * Naming: semantic
 */


/* dice::ref2::tool::rayCubeIntersection(dice::ref2::Vec3&, dice::ref2::Vec3&, float, float&) */

undefined8 __thiscall
dice::ref2::tool::rayCubeIntersection
          (tool *this,Vec3 *param_1,Vec3 *param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  longlong lVar9;
  float local_a8 [8];
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  
  local_a8[3] = -param_3;
  iVar7 = 0;
  local_a8[0] = 1.0;
  local_a8[1] = 0.0;
  local_a8[2] = 0.0;
  local_a8[4] = 0.0;
  local_a8[5] = 1.0;
  local_a8[6] = 0.0;
  local_a8[7] = local_a8[3];
  local_88 = 0.0;
  local_84 = 0.0;
  local_80 = 1.0;
  local_7c = local_a8[3];
  local_78 = -1.0;
  local_74 = 0.0;
  local_70 = 0.0;
  local_6c = local_a8[3];
  local_68 = 0.0;
  local_64 = -1.0;
  local_60 = 0.0;
  local_5c = local_a8[3];
  local_58 = 0.0;
  local_54 = 0.0;
  local_50 = -1.0;
  local_4c = local_a8[3];
  pfVar8 = local_a8;
  do {
    lVar9 = 2;
    iVar5 = 0;
    fVar1 = -(pfVar8[3] +
             pfVar8[2] * *(float *)(this + 8) +
             *pfVar8 * *(float *)this + pfVar8[1] * *(float *)(this + 4)) /
            (pfVar8[2] * *(float *)(param_1 + 8) +
            *pfVar8 * *(float *)param_1 + pfVar8[1] * *(float *)(param_1 + 4));
    *param_4 = fVar1;
    fVar2 = *(float *)(this + 8) + *(float *)(param_1 + 8) * fVar1;
    fVar3 = *(float *)(this + 4) + *(float *)(param_1 + 4) * fVar1;
    fVar1 = *(float *)this + *(float *)param_1 * fVar1;
    pfVar4 = local_a8;
    do {
      if ((((iVar7 != iVar5) &&
           (iVar6 = iVar5, 0.0 < pfVar4[3] + pfVar4[2] * fVar2 + *pfVar4 * fVar1 + pfVar4[1] * fVar3
           )) || ((iVar7 != iVar5 + 1 &&
                  (iVar6 = iVar5 + 1,
                  0.0 < pfVar4[7] + pfVar4[6] * fVar2 + pfVar4[4] * fVar1 + pfVar4[5] * fVar3)))) ||
         ((iVar7 != iVar5 + 2 &&
          (iVar6 = iVar5 + 2,
          0.0 < pfVar4[0xb] + pfVar4[10] * fVar2 + pfVar4[8] * fVar1 + pfVar4[9] * fVar3)))) break;
      pfVar4 = pfVar4 + 0xc;
      iVar5 = iVar5 + 3;
      lVar9 = lVar9 + -1;
      iVar6 = iVar5;
    } while (lVar9 != 0);
    if (iVar6 == 6) {
      return 1;
    }
    iVar7 = iVar7 + 1;
    pfVar8 = pfVar8 + 4;
    if (5 < iVar7) {
      return 0;
    }
  } while( true );
}


