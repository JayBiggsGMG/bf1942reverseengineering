/*
 * Program: Battlefield 1942
 * Function: dice::ref2::pitch<float>
 * Entry: 007fad1c
 * Naming: semantic
 */


/* dice::ref2::BaseMatrix4<float>& dice::ref2::pitch<float>(dice::ref2::BaseMatrix4<float>, float)
    */

BaseMatrix4 * dice::ref2::pitch<float>(ref2 *param_1,BaseMatrix4<float> *param_2)

{
  BaseMatrix4 aBStack_60 [96];
  
  if ((double)_param_1 != 0.0) {
    BaseMatrix4<float>::BaseMatrix4();
    setRotateAboutLine<float>(_param_1,aBStack_60);
    BaseMatrix4<float>::rotMult(param_2,aBStack_60);
  }
  return (BaseMatrix4 *)param_2;
}


