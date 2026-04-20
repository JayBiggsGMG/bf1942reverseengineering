/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Camera::viewTrace
 * Entry: 00163b6c
 * Naming: semantic
 */


/* dice::ref2::world::Camera::viewTrace(float, dice::ref2::Mat4&) */

void dice::ref2::world::Camera::viewTrace(float param_1,Mat4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar7;
  BaseVector3 *pBVar8;
  BaseVector3 *pBVar9;
  BaseMatrix4<float> *in_r5;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  float local_90;
  float local_8c;
  float local_88;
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
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_48 [72];
  
  local_78 = 0.0;
  local_74 = 0.0;
  local_70 = 0.0;
  readFrame(param_1);
  local_90 = local_6c;
  local_8c = local_68;
  local_88 = local_64;
  pfVar4 = (float *)(**(code **)(*(int *)param_2 + 0x30))(param_2);
  fVar1 = *pfVar4;
  fVar2 = pfVar4[1];
  fVar3 = pfVar4[2];
  if (*(int *)(param_2 + 0x154) - 0xcU < 2) {
    piVar5 = (int *)getRootParent((ICompositeObject *)param_2);
    dVar10 = (double)(**(code **)(*piVar5 + 0x40))();
    dVar13 = (double)fVar2;
    local_74 = (float)((double)local_68 - dVar13);
    dVar11 = (double)(float)(dVar10 * 1.2000000476837158);
    dVar12 = (double)fVar3;
    local_78 = local_6c - fVar1;
    local_70 = (float)((double)local_64 - dVar12);
    dVar10 = (double)_sqrt((double)(local_70 * local_70 + local_78 * local_78 + local_74 * local_74)
                          );
    if ((float)dVar10 <= 0.01) {
      iVar6 = (**(code **)(*(int *)param_2 + 0x38))(param_2);
      local_70 = (float)(-(double)*(float *)(iVar6 + 0x28) * dVar11);
      local_74 = (float)(-(double)*(float *)(iVar6 + 0x24) * dVar11);
      local_78 = (float)(-(double)*(float *)(iVar6 + 0x20) * dVar11);
    }
    else {
      dVar10 = (double)_sqrt((double)(local_70 * local_70 +
                                     local_78 * local_78 + local_74 * local_74));
      fVar2 = (float)(dVar11 / (double)(float)dVar10);
      local_78 = local_78 * fVar2;
      local_74 = local_74 * fVar2;
      local_70 = local_70 * fVar2;
    }
    local_88 = (float)(dVar12 + (double)local_70);
    local_8c = (float)(dVar13 + (double)local_74);
    local_90 = fVar1 + local_78;
  }
  else {
    local_78 = local_6c - fVar1;
    local_74 = local_68 - fVar2;
    local_70 = local_64 - fVar3;
  }
  local_78 = local_78 * -1.0;
  local_70 = local_70 * -1.0;
  local_74 = local_74 * -1.0;
  local_54 = 0.0;
  local_50 = 1.0;
  local_4c = 0.0;
  local_60 = 0.0;
  local_5c = 0.0;
  local_58 = 0.0;
  BaseMatrix4<float>::setIdentity(in_r5);
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-
            (aBStack_48,(BaseVector3 *)&local_78);
  pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
           BaseMatrix4<float>::operator[](in_r5,2);
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=(pBVar7,(BaseVector3 *)aBStack_48);
  pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
           BaseMatrix4<float>::operator[](in_r5,2);
  dVar10 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitude(pBVar7);
  if (1.1920928955078125e-07 <= dVar10) {
    pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](in_r5,2);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*=(pBVar7,(float)(1.0 / dVar10));
    pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](in_r5,2);
    dVar10 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                               (pBVar7,(BaseVector3 *)&local_54);
    dVar10 = (double)abs((float)(dVar10 - 1.0));
    if (1.1920928955078125e-07 <= dVar10) {
      pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](in_r5,2);
      dVar10 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                 (pBVar7,(BaseVector3 *)&local_54);
      dVar10 = (double)abs((float)(dVar10 + 1.0));
      if (1.1920928955078125e-07 <= dVar10) {
        pBVar8 = (BaseVector3 *)BaseMatrix4<float>::operator[](in_r5,2);
        pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[](in_r5,0);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                  (pBVar7,(BaseVector3 *)&local_54,pBVar8);
        pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[](in_r5,0);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar7);
        pBVar8 = (BaseVector3 *)BaseMatrix4<float>::operator[](in_r5,0);
        pBVar9 = (BaseVector3 *)BaseMatrix4<float>::operator[](in_r5,2);
        pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[](in_r5,1);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross(pBVar7,pBVar9,pBVar8);
        pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[](in_r5,1);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar7);
        pBVar7 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[](in_r5,3);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                  (pBVar7,(BaseVector3 *)&local_60);
      }
    }
  }
  else {
    BaseMatrix4<float>::setIdentity(in_r5);
  }
  *(float *)(in_r5 + 0x30) = local_90;
  *(float *)(in_r5 + 0x34) = local_8c;
  *(float *)(in_r5 + 0x38) = local_88;
  return;
}


