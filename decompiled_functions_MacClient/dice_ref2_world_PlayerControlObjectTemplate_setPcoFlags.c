/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObjectTemplate::setPcoFlags
 * Entry: 00823d50
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObjectTemplate::setPcoFlags(int) */

void __thiscall
dice::ref2::world::PlayerControlObjectTemplate::setPcoFlags
          (PlayerControlObjectTemplate *this,int param_1)

{
  *(uint *)(this + 0x1e4) = *(uint *)(this + 0x1e4) | param_1;
  return;
}


