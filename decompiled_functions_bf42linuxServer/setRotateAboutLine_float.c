// Original: setRotateAboutLine<float>
// Cleaned: setRotateAboutLine::float
// Address: 0x08069220


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::BaseMatrix4<float>&
   dice::ref2::setRotateAboutLine<float>(dice::ref2::BaseMatrix4<float>&, float,
   dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> > const&) */

BaseMatrix4 *
dice::ref2::setRotateAboutLine<float>(BaseMatrix4 *param_1,float param_2,BaseVector3 *param_3)

{
  BaseMatrix4 *pBVar1;
  int iVar2;
  BaseMatrix4 *pBVar3;
  BaseMatrix4 local_cc [64];
  BaseMatrix4<float> local_8c [64];
  BaseVector3 local_4c [16];
  float local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_24 = 0x3f800000;
  local_2c = 0;
  local_28 = 0;
  local_3c = *(float *)param_3;
  local_38 = *(float *)(param_3 + 4);
  local_34 = *(undefined4 *)(param_3 + 8);
  if ((ABS(local_3c) < _DAT_08665fa0) && (ABS(local_38) < _DAT_08665fa0)) {
    local_28 = 0x3f800000;
    local_24 = 0;
  }
  makeOrthonormalBasis<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
            ((BaseVector3 *)&local_3c,(BaseVector3 *)&local_2c,local_4c);
  BaseMatrix4<float>::set(local_8c,local_4c,(BaseVector3 *)&local_2c,(BaseVector3 *)&local_3c);
  BaseMatrix4<float>::setInverse((BaseMatrix4<float> *)param_1,(BaseMatrix4 *)local_8c);
  rotateZDeg<float>(param_1,param_2);
  pBVar1 = param_1;
  pBVar3 = local_cc;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pBVar3 = *(undefined4 *)pBVar1;
    pBVar1 = pBVar1 + 4;
    pBVar3 = pBVar3 + 4;
  }
  pBVar1 = (BaseMatrix4 *)
           BaseMatrix4<float>::mult((BaseMatrix4<float> *)param_1,local_cc,(BaseMatrix4 *)local_8c);
  return pBVar1;
}

