// Original: setPcoFlags
// Cleaned: setPcoFlags
// Address: 0x08322550


/* dice::ref2::world::PlayerControlObjectTemplate::setPcoFlags(int) */

void __thiscall
dice::ref2::world::PlayerControlObjectTemplate::setPcoFlags
          (PlayerControlObjectTemplate *this,int param_1)

{
  *(uint *)(this + 0x1a4) = *(uint *)(this + 0x1a4) | param_1;
  return;
}

