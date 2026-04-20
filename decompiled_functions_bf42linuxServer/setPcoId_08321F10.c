// Original: setPcoId
// Cleaned: setPcoId
// Address: 0x08321F10


/* dice::ref2::world::PlayerControlObject::setPcoId(int) */

void __thiscall
dice::ref2::world::PlayerControlObject::setPcoId(PlayerControlObject *this,int param_1)

{
  if (*(int *)(this + 0x120) == -1) {
    *(int *)(this + 0x120) = param_1;
  }
  return;
}

