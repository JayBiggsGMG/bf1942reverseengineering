/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::ShadowManager::setupShadow
 * Entry: 0035bc00
 * Naming: semantic
 */


/* dice::ref2::fx::ShadowManager::setupShadow(dice::ref2::fx::Shadow*, dice::ref2::geom::ITerrain*,
   dice::ref2::rend::IRenderView*, dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::fx::ShadowManager::setupShadow
          (ShadowManager *this,Shadow *param_1,ITerrain *param_2,IRenderView *param_3,Vec3 *param_4)

{
  BaseVector3<float,dice::ref2::VectorTraits3<float>> *pBVar1;
  BaseVector3 *pBVar2;
  BaseVector3 *pBVar3;
  double dVar4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_84 [12];
  BaseMatrix4<float> aBStack_78 [120];
  
  local_c0 = *(float *)param_4;
  local_bc = *(float *)(param_4 + 4);
  local_b8 = *(float *)(param_4 + 8);
  local_b4 = 0.0;
  local_b0 = 0.0;
  local_ac = 0.0;
  local_9c = *(float *)(param_1 + 0x18) * 2.0;
  local_98 = local_9c;
  local_94 = local_9c;
  componentWiseMult<float,dice::ref2::VectorTraits3<float>>
            ((ref2 *)&local_a8,(longlong)(int)this + 0x20,&local_9c);
  local_ac = local_b8 + local_a0;
  local_b4 = local_c0 + local_a8;
  local_b0 = local_bc + local_a4;
  local_90 = 0.0;
  local_8c = 1.0;
  local_88 = 0.0;
  BaseMatrix4<float>::setIdentity(aBStack_78);
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator-
            (aBStack_84,(BaseVector3 *)&local_c0);
  pBVar1 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
           BaseMatrix4<float>::operator[](aBStack_78,2);
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=(pBVar1,(BaseVector3 *)aBStack_84);
  pBVar1 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
           BaseMatrix4<float>::operator[](aBStack_78,2);
  dVar4 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::getMagnitude(pBVar1);
  if (1.1920928955078125e-07 <= dVar4) {
    pBVar1 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](aBStack_78,2);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator*=(pBVar1,(float)(1.0 / dVar4));
    pBVar1 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
             BaseMatrix4<float>::operator[](aBStack_78,2);
    dVar4 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                              (pBVar1,(BaseVector3 *)&local_90);
    dVar4 = (double)abs((float)(dVar4 - 1.0));
    if (1.1920928955078125e-07 <= dVar4) {
      pBVar1 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
               BaseMatrix4<float>::operator[](aBStack_78,2);
      dVar4 = (double)BaseVector3<float,dice::ref2::VectorTraits3<float>>::dot
                                (pBVar1,(BaseVector3 *)&local_90);
      dVar4 = (double)abs((float)(dVar4 + 1.0));
      if (1.1920928955078125e-07 <= dVar4) {
        pBVar2 = (BaseVector3 *)BaseMatrix4<float>::operator[](aBStack_78,2);
        pBVar1 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[](aBStack_78,0);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                  (pBVar1,(BaseVector3 *)&local_90,pBVar2);
        pBVar1 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[](aBStack_78,0);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar1);
        pBVar2 = (BaseVector3 *)BaseMatrix4<float>::operator[](aBStack_78,0);
        pBVar3 = (BaseVector3 *)BaseMatrix4<float>::operator[](aBStack_78,2);
        pBVar1 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[](aBStack_78,1);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross(pBVar1,pBVar3,pBVar2);
        pBVar1 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[](aBStack_78,1);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize(pBVar1);
        pBVar1 = (BaseVector3<float,dice::ref2::VectorTraits3<float>> *)
                 BaseMatrix4<float>::operator[](aBStack_78,3);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator=
                  (pBVar1,(BaseVector3 *)&local_b4);
      }
    }
  }
  else {
    BaseMatrix4<float>::setIdentity(aBStack_78);
  }
  (**(code **)(**(int **)param_1 + 0x58))(*(int **)param_1,aBStack_78);
  if (*(int *)(param_1 + 0x30) != 0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  (**(code **)(*(int *)param_2 + 0x74))(param_2,param_3,param_1);
  return;
}


