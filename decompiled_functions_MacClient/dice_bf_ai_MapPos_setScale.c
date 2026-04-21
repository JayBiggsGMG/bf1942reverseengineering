/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::MapPos::setScale
 * Entry: 00652d9c
 * Naming: semantic
 */


/* dice::bf::ai::MapPos::setScale(float, float, float) */

void dice::bf::ai::MapPos::setScale(float param_1,float param_2,float param_3)

{
  mScaleX = param_1;
  mScaleY = param_2;
  mScaleZ = param_3;
  mInvScaleX = 1.0 / param_1;
  mInvScaleY = 1.0 / param_2;
  mInvScaleZ = 1.0 / param_3;
  return;
}


