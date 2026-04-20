/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObjectTemplate::setNameTagOffset
 * Entry: 008240cc
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObjectTemplate::setNameTagOffset(dice::ref2::Vec3) */

void dice::ref2::world::PlayerControlObjectTemplate::setNameTagOffset
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  
  uStack0000001c = param_2;
  uStack00000020 = param_3;
  uStack00000024 = param_4;
  Vec3::operator=((Vec3 *)(param_1 + 0x1b0),(Vec3 *)&stack0x0000001c);
  return;
}


