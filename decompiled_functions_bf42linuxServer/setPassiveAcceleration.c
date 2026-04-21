// Original: setPassiveAcceleration
// Cleaned: setPassiveAcceleration
// Address: 0x0826A7E0


/* dice::ref2::world::ActiveKitPartTemplate::setPassiveAcceleration(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::ActiveKitPartTemplate::setPassiveAcceleration
          (ActiveKitPartTemplate *this,Vec3 *param_1)

{
  *(undefined4 *)(this + 0x16c) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x170) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x174) = *(undefined4 *)(param_1 + 8);
  return;
}

