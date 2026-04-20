// Original: getSubmarinePeriscopeDepth
// Cleaned: getSubmarinePeriscopeDepth
// Address: 0x08321710


/* dice::ref2::world::PlayerControlObject::getSubmarinePeriscopeDepth(float*, float*) */

void __thiscall
dice::ref2::world::PlayerControlObject::getSubmarinePeriscopeDepth
          (PlayerControlObject *this,float *param_1,float *param_2)

{
  if (*(int *)(this + 0x10c) != 0) {
    *param_1 = *(float *)(*(int *)(this + 0x10c) + 0x224);
    *param_2 = *(float *)(*(int *)(this + 0x10c) + 0x228);
  }
  return;
}

