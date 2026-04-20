// Original: setTeam
// Cleaned: setTeam
// Address: 0x08321660


/* dice::ref2::world::PlayerControlObject::setTeam(int) */

void __thiscall
dice::ref2::world::PlayerControlObject::setTeam(PlayerControlObject *this,int param_1)

{
  *(int *)(this + 0x170) = param_1;
  *(int *)(this + 0x174) = *(int *)(this + 0x174) + 1;
  return;
}

