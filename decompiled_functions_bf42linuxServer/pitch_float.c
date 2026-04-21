// Original: pitch<float>
// Cleaned: pitch::float
// Address: 0x08068E40


/* dice::ref2::BaseMatrix4<float>& dice::ref2::pitch<float>(dice::ref2::BaseMatrix4<float>&, float)
    */

BaseMatrix4 * dice::ref2::pitch<float>(BaseMatrix4 *param_1,float param_2)

{
  BaseMatrix4 *pBVar1;
  
  pBVar1 = rotateAboutLine<float>(param_1,(BaseVector3 *)param_1,param_2);
  return pBVar1;
}

