// Original: roll<float>
// Cleaned: roll::float
// Address: 0x08068E60


/* dice::ref2::BaseMatrix4<float>& dice::ref2::roll<float>(dice::ref2::BaseMatrix4<float>&, float)
    */

BaseMatrix4 * dice::ref2::roll<float>(BaseMatrix4 *param_1,float param_2)

{
  BaseMatrix4 *pBVar1;
  
  pBVar1 = rotateAboutLine<float>(param_1,(BaseVector3 *)(param_1 + 0x20),param_2);
  return pBVar1;
}

