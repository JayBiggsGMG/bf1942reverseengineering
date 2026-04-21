// Original: setActiveAcceleration
// Cleaned: setActiveAcceleration
// Address: 0x0826A7B0


/* dice::ref2::world::ActiveKitPartTemplate::setActiveAcceleration(dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::ActiveKitPartTemplate::setActiveAcceleration
          (ActiveKitPartTemplate *this,Vec3 *param_1)

{
  *(undefined4 *)(this + 0x160) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x164) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x168) = *(undefined4 *)(param_1 + 8);
  return;
}

