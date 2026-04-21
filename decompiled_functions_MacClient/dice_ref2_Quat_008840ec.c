/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Quat::Quat
 * Entry: 008840ec
 * Naming: semantic
 */


/* dice::ref2::Quat::Quat(dice::ref2::BaseMatrix4<float> const&) */

void __thiscall dice::ref2::Quat::Quat(Quat *this,BaseMatrix4 *param_1)

{
  BaseVector3<float,dice::ref2::VectorTraits3<float>>::BaseVector3();
  BaseQuaternion<float>::fromMat((BaseQuaternion<float> *)this,param_1);
  return;
}


