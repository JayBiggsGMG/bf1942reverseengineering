// Original: fire
// Cleaned: fire
// Address: 0x085F40A0


/* dice::bf::ai::WeaponBundle::fire() */

void __thiscall dice::bf::ai::WeaponBundle::fire(WeaponBundle *this)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  *(float *)(this + 0x18) = (float)lVar1;
  return;
}

