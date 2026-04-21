// Original: setRotation<float>
// Cleaned: setRotation::float
// Address: 0x08067DA0


/* dice::ref2::BaseMatrix4<float>& dice::ref2::setRotation<float>(dice::ref2::BaseMatrix4<float>&,
   dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> > const&) */

BaseMatrix4 * dice::ref2::setRotation<float>(BaseMatrix4 *param_1,BaseVector3 *param_2)

{
  *(undefined4 *)param_1 = 0x3f800000;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
  yaw<float>(param_1,*(float *)param_2);
  pitch<float>(param_1,*(float *)(param_2 + 4));
  roll<float>(param_1,*(float *)(param_2 + 8));
  return param_1;
}

