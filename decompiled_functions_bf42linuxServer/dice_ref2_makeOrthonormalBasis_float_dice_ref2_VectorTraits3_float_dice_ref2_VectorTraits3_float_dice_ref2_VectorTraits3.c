// Original: makeOrthonormalBasis<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
// Cleaned: VectorTraits3::float
// Address: 0x08069640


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
  
  iVar1 = BaseVector3<float,dice::ref2::VectorTraits3<float>>::makeOrthonormalBasis
                    ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)param_3,param_1,param_2)
  ;
  return iVar1;
}

