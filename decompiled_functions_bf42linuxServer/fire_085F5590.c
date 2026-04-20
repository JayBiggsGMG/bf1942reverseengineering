// Original: fire
// Cleaned: fire
// Address: 0x085F5590


/* dice::bf::ai::WeaponFireArm::fire() */

void __thiscall dice::bf::ai::WeaponFireArm::fire(WeaponFireArm *this)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  *(float *)(this + 0x18) = (float)lVar1;
  return;
}

