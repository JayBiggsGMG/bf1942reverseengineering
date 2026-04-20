// Original: setSoldierExitLocation
// Cleaned: setSoldierExitLocation
// Address: 0x08322B60


/* dice::ref2::world::PlayerControlObjectTemplate::setSoldierExitLocation(dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::PlayerControlObjectTemplate::setSoldierExitLocation
          (PlayerControlObjectTemplate *this,Vec3 *param_1,Vec3 *param_2)

{
  *(undefined4 *)(this + 0x158) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x15c) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x160) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x164) = *(undefined4 *)param_2;
  *(undefined4 *)(this + 0x168) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(this + 0x16c) = *(undefined4 *)(param_2 + 8);
  return;
}

