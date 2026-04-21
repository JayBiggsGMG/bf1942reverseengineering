/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObject::setPcoId
 * Entry: 00827034
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObject::setPcoId(int) */

void __thiscall
dice::ref2::world::PlayerControlObject::setPcoId(PlayerControlObject *this,int param_1)

{
  if (*(int *)(this + 0x128) != -1) {
    return;
  }
  *(int *)(this + 0x128) = param_1;
  return;
}


