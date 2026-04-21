// Original: setNameTagOffset
// Cleaned: setNameTagOffset
// Address: 0x08286E60


/* dice::ref2::world::BFSoldierTemplate::setNameTagOffset(dice::ref2::Vec3) */

void dice::ref2::world::BFSoldierTemplate::setNameTagOffset
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x168) = param_2;
  *(undefined4 *)(param_1 + 0x16c) = param_3;
  *(undefined4 *)(param_1 + 0x170) = param_4;
  return;
}

