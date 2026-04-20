/*
 * Program: Battlefield 1942
 * Function: dice::ref2::makeOrthonormalBasis<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
 * Entry: 008119a0
 * Naming: semantic
 */


/* int dice::ref2::makeOrthonormalBasis<float, dice::ref2::VectorTraits3<float>,
   dice::ref2::VectorTraits3<float>, dice::ref2::VectorTraits3<float>
   >(dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> >&,
   dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> >&,
   dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> >&) */

int dice::ref2::
    makeOrthonormalBasis<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
              (BaseVector3 *param_1,BaseVector3 *param_2,BaseVector3 *param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)param_1);
  if (iVar1 == 0) {
    iVar1 = BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                      ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)param_2);
    if (iVar1 == 0) {
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)param_3,param_1,param_2);
      iVar1 = BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                        ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)param_3);
      if (iVar1 == 0) {
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                  ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)param_2,param_3,param_1);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                  ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)param_2);
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::cross
                  ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)param_1,param_2,param_3);
        uVar2 = BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                          ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)param_1);
        uVar2 = (int)(-uVar2 | uVar2) >> 0x1f & 0xffffb1dd;
      }
      else {
        uVar2 = 0xffffb1dd;
      }
    }
    else {
      uVar2 = 0xffffb1dd;
    }
  }
  else {
    uVar2 = 0xffffb1dd;
  }
  return uVar2;
}


