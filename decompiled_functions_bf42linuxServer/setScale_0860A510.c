// Original: setScale
// Cleaned: setScale
// Address: 0x0860A510


/* dice::bf::ai::MapPos::setScale(float, float, float) */

void dice::bf::ai::MapPos::setScale(float param_1,float param_2,float param_3)

{
  mScaleX = param_1;
  mScaleY = param_2;
  mScaleZ = param_3;
  mInvScaleX = 1.0 / param_1;
  mInvScaleZ = 1.0 / param_3;
  mInvScaleY = 1.0 / param_2;
  return;
}

