// Original: setCurrentState
// Cleaned: setCurrentState
// Address: 0x0826A340


/* dice::ref2::world::ActiveKitPart::setCurrentState(dice::ref2::world::ActiveKitPartState) */

void __thiscall dice::ref2::world::ActiveKitPart::setCurrentState(ActiveKitPart *this,int param_2)

{
  *(int *)(this + 0x108) = param_2;
  if (param_2 == 0) {
    *(undefined4 *)(this + 0x114) = 0x3f800000;
  }
  return;
}

