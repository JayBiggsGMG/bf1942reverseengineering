// Original: setVehicleIconPos
// Cleaned: setVehicleIconPos
// Address: 0x08322660


/* dice::ref2::world::PlayerControlObjectTemplate::setVehicleIconPos(dice::ref2::Vec2 const&) */

void __thiscall
dice::ref2::world::PlayerControlObjectTemplate::setVehicleIconPos
          (PlayerControlObjectTemplate *this,Vec2 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x1d4) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x1d8) = uVar1;
  return;
}

