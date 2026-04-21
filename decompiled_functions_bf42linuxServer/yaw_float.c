// Original: yaw<float>
// Cleaned: yaw::float
// Address: 0x08068E20


/* dice::ref2::BaseMatrix4<float>& dice::ref2::yaw<float>(dice::ref2::BaseMatrix4<float>&, float) */

BaseMatrix4 * dice::ref2::yaw<float>(BaseMatrix4 *param_1,float param_2)

{
  BaseMatrix4 *pBVar1;
  
  pBVar1 = rotateAboutLine<float>(param_1,(BaseVector3 *)(param_1 + 0x10),param_2);
  return pBVar1;
}

