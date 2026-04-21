// Original: applySwayForce
// Cleaned: applySwayForce
// Address: 0x083C08D0


/* dice::ref2::geom::CollisionSwayer::applySwayForce(float, float,
   dice::ref2::geom::SwayerTemplate&) */

void __thiscall
dice::ref2::geom::CollisionSwayer::applySwayForce
          (CollisionSwayer *this,float param_1,float param_2,SwayerTemplate *param_3)

{
  longdouble lVar1;
  
  *(float *)(this + 0x10) = param_1;
  lVar1 = (longdouble)(**(code **)(*(int *)param_3 + 0x3c))(param_3);
  *(float *)(this + 0x14) = (float)(lVar1 + (longdouble)param_2);
  return;
}

