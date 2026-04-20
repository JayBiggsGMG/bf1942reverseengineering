/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObject::getSubmarinePeriscopeDepth
 * Entry: 0015a1d0
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObject::getSubmarinePeriscopeDepth(float*, float*) */

void __thiscall
dice::ref2::world::PlayerControlObject::getSubmarinePeriscopeDepth
          (PlayerControlObject *this,float *param_1,float *param_2)

{
  if (*(int *)(this + 0x114) != 0) {
    *param_1 = *(float *)(*(int *)(this + 0x114) + 0x28c);
    *param_2 = *(float *)(*(int *)(this + 0x114) + 0x290);
  }
  return;
}


