/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rotateAboutLine<float>
 * Entry: 00810e58
 * Naming: semantic
 */


/* dice::ref2::BaseMatrix4<float>&
   dice::ref2::rotateAboutLine<float>(dice::ref2::BaseMatrix4<float>, dice::ref2::BaseVector3<float,
   dice::ref2::VectorTraits3<float> > const&, float) */

BaseMatrix4 *
dice::ref2::rotateAboutLine<float>(double param_1,BaseMatrix4 *param_2,BaseVector3 *param_3)

{
  float *pfVar1;
  double dVar2;
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_110 [12];
  BaseVector3<float,dice::ref2::VectorTraits3<float>> aBStack_104 [12];
  BaseVector3 aBStack_f8 [16];
  BaseMatrix4<float> aBStack_e8 [64];
  BaseMatrix4<float> aBStack_a8 [64];
  BaseMatrix4<float> aBStack_68 [104];
  
  if (param_1 != 0.0) {
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3(aBStack_110,0.0,0.0,1.0);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3(aBStack_104,param_3);
    pfVar1 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[](aBStack_104,0)
    ;
    dVar2 = (double)abs(*pfVar1);
    if (dVar2 < 0.10000000149011612) {
      pfVar1 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                  (aBStack_104,1);
      dVar2 = (double)abs(*pfVar1);
      if (dVar2 < 0.10000000149011612) {
        BaseVector3<float,dice::ref2::VectorTraits3<float>>::set(aBStack_110,0.0,1.0,0.0);
      }
    }
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3();
    makeOrthonormalBasis<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
              ((BaseVector3 *)aBStack_104,(BaseVector3 *)aBStack_110,aBStack_f8);
    BaseMatrix4<float>::BaseMatrix4
              (aBStack_a8,aBStack_f8,(BaseVector3 *)aBStack_110,(BaseVector3 *)aBStack_104);
    BaseMatrix4<float>::setInverse(aBStack_e8,(BaseMatrix4 *)aBStack_a8);
    rotateZDeg<float>(param_1,aBStack_e8);
    BaseMatrix4<float>::mult(aBStack_e8,(BaseMatrix4 *)aBStack_a8);
    BaseMatrix4<float>::BaseMatrix4(aBStack_68,param_2);
    BaseMatrix4<float>::rotMult
              ((BaseMatrix4<float> *)param_2,(BaseMatrix4 *)aBStack_68,(BaseMatrix4 *)aBStack_e8);
  }
  return param_2;
}


