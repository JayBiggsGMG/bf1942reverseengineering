// Original: getPredictedPosition
// Cleaned: getPredictedPosition
// Address: 0x08542070


/* dice::bf::ai::BAPAAimAt3d::getPredictedPosition(float, dice::ref2::Vec3&) const */

void __thiscall
dice::bf::ai::BAPAAimAt3d::getPredictedPosition(BAPAAimAt3d *this,float param_1,Vec3 *param_2)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  Aimer::getPredictedTargetPosition
            ((Aimer *)(this + 0x108),(float)(lVar1 + (longdouble)param_1),param_2);
  *(float *)param_2 = *(float *)(this + 0xf0) + *(float *)param_2;
  *(float *)(param_2 + 4) = *(float *)(this + 0xf4) + *(float *)(param_2 + 4);
  *(float *)(param_2 + 8) = *(float *)(this + 0xf8) + *(float *)(param_2 + 8);
  return;
}

