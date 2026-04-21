/*
 * Program: Battlefield 1942
 * Function: dice::ref2::setRotation<float>
 * Entry: 0081eeb0
 * Naming: semantic
 */


/* dice::ref2::BaseMatrix4<float>& dice::ref2::setRotation<float>(dice::ref2::BaseMatrix4<float>,
   dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> > const&) */

BaseMatrix4 * dice::ref2::setRotation<float>(BaseMatrix4<float> *param_1,float *param_2)

{
  undefined8 uVar1;
  
  *(float *)param_1 = 1.0;
  *(float *)(param_1 + 4) = 0.0;
  *(float *)(param_1 + 8) = 0.0;
  *(float *)(param_1 + 0x10) = 0.0;
  *(float *)(param_1 + 0x14) = 1.0;
  *(float *)(param_1 + 0x18) = 0.0;
  *(float *)(param_1 + 0x20) = 0.0;
  *(float *)(param_1 + 0x24) = 0.0;
  *(float *)(param_1 + 0x28) = 1.0;
  uVar1 = BaseMatrix4<float>::operator[](param_1,1);
  rotateAboutLine<float>((double)*param_2,param_1,uVar1);
  uVar1 = BaseMatrix4<float>::operator[](param_1,0);
  rotateAboutLine<float>((double)param_2[1],param_1,uVar1);
  uVar1 = BaseMatrix4<float>::operator[](param_1,2);
  rotateAboutLine<float>((double)param_2[2],param_1,uVar1);
  return (BaseMatrix4 *)param_1;
}


