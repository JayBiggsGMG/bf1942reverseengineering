/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BundleTemplate::setRotation
 * Entry: 00197afc
 * Naming: semantic
 */


/* dice::ref2::world::BundleTemplate::setRotation(dice::ref2::Vec3 const&, int) */

BundleTemplate * __thiscall
dice::ref2::world::BundleTemplate::setRotation(BundleTemplate *this,Vec3 *param_1,int param_2)

{
  float *pfVar1;
  longlong lVar2;
  
  if ((-1 < param_2) && ((uint)param_2 < *(uint *)(this + 0x184))) {
    lVar2 = (ulonglong)*(uint *)(*(int *)(this + 0x180) + param_2 * 4) + 0x14;
    BaseMatrix4<float>::setRotIdentity((BaseMatrix4<float> *)lVar2);
    pfVar1 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)param_1,0);
    yaw<float>((double)*pfVar1,lVar2);
    pfVar1 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)param_1,1);
    pitch<float>((double)*pfVar1,lVar2);
    pfVar1 = (float *)BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)param_1,2);
    this = (BundleTemplate *)roll<float>((double)*pfVar1,lVar2);
  }
  return this;
}


