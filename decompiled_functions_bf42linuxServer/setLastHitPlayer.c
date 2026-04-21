// Original: setLastHitPlayer
// Cleaned: setLastHitPlayer
// Address: 0x0817A780


/* dice::ref2::world::Armor::setLastHitPlayer(int) */

void __thiscall dice::ref2::world::Armor::setLastHitPlayer(Armor *this,int param_1)

{
  if ((param_1 != -1) && (this[0x110] == (Armor)0x0)) {
    *(int *)(this + 0x14) = param_1;
    *(undefined4 *)(this + 0x2c) = 0x40000000;
  }
  return;
}

