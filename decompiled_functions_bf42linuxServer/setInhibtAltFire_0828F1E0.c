// Original: setInhibtAltFire
// Cleaned: setInhibtAltFire
// Address: 0x0828F1E0


/* dice::ref2::world::FireArms::setInhibtAltFire(bool) */

void __thiscall dice::ref2::world::FireArms::setInhibtAltFire(FireArms *this,bool param_1)

{
  if (param_1) {
    *(undefined4 *)(this + 0x208) = *(undefined4 *)(this + 0x200);
  }
  else {
    *(undefined4 *)(this + 0x208) = 0;
  }
  this[0x20d] = (FireArms)param_1;
  return;
}

