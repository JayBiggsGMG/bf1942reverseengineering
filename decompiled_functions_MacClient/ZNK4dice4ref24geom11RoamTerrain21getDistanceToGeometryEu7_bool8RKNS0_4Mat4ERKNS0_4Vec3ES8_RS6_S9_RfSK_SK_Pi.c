/*
 * Program: Battlefield 1942
 * Function: __ZNK4dice4ref24geom11RoamTerrain21getDistanceToGeometryEu7__bool8RKNS0_4Mat4ERKNS0_4Vec3ES8_RS6_S9_RfSK_SK_Pi
 * Entry: 002c7554
 * Naming: semantic
 */


ulonglong __ZNK4dice4ref24geom11RoamTerrain21getDistanceToGeometryEu7__bool8RKNS0_4Mat4ERKNS0_4Vec3ES8_RS6_S9_RfSK_SK_Pi
                    (int *param_1,undefined8 param_2,int param_3,float *param_4,float *param_5,
                    float *param_6,float *param_7,float *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar7;
  ulonglong uVar6;
  float *in_stack_00000038;
  float *in_stack_0000003c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  
  fVar3 = param_4[1] + param_5[1];
  local_64 = param_5[1] / dice::ref2::geom::Base::mYScale;
  local_4c = param_4[1] / dice::ref2::geom::Base::mYScale;
  local_40 = fVar3 / dice::ref2::geom::Base::mYScale;
  fVar4 = *param_4 + *param_5;
  local_68 = dice::ref2::geom::Base::mOneOverXZScale * *param_5;
  fVar5 = param_4[2] + param_5[2];
  local_60 = dice::ref2::geom::Base::mOneOverXZScale * param_5[2];
  local_50 = dice::ref2::geom::Base::mOneOverXZScale * *param_4;
  local_48 = dice::ref2::geom::Base::mOneOverXZScale * param_4[2];
  local_44 = dice::ref2::geom::Base::mOneOverXZScale * fVar4;
  local_3c = dice::ref2::geom::Base::mOneOverXZScale * fVar5;
  local_5c = fVar4;
  local_58 = fVar3;
  local_54 = fVar5;
  cVar7 = (**(code **)(*dice::ref2::geom::heightMap + 0x10))
                    (dice::ref2::geom::heightMap,&local_50,&local_44,&local_68,param_7);
  if (cVar7 == '\0') {
    uVar6 = 0;
  }
  else {
    *param_7 = *param_7 * dice::ref2::geom::Base::mXZScale;
    param_7[1] = param_7[1] * dice::ref2::geom::Base::mYScale;
    param_7[2] = param_7[2] * dice::ref2::geom::Base::mXZScale;
    (**(code **)(*param_1 + 0x50))(param_1);
    fVar1 = param_5[1];
    fVar2 = *param_5;
    fVar4 = param_6[2] * ((fVar5 - param_7[2]) - *(float *)(param_3 + 0x38)) +
            *param_6 * ((fVar4 - *param_7) - *(float *)(param_3 + 0x30)) +
            param_6[1] * ((fVar3 - param_7[1]) - *(float *)(param_3 + 0x34));
    fVar3 = param_5[2];
    *in_stack_0000003c = fVar4;
    *in_stack_00000038 = fVar4;
    fVar3 = fVar3 * param_6[2] + fVar2 * *param_6 + fVar1 * param_6[1];
    *param_8 = fVar3;
    if (fVar3 < -1e-05) {
      uVar6 = (ulonglong)
              (LZCOUNT(((uint)(byte)((0.0 < *in_stack_0000003c) << 2) << 0x1c) >> 0x1e) << 0x20) >>
              0x25;
    }
    else {
      uVar6 = 0;
    }
  }
  return uVar6;
}


