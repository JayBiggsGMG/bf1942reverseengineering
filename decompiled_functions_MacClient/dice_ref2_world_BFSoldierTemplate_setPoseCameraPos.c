/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldierTemplate::setPoseCameraPos
 * Entry: 00822a80
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldierTemplate::setPoseCameraPos(int, dice::ref2::Vec3 const&) */

void __thiscall
dice::ref2::world::BFSoldierTemplate::setPoseCameraPos
          (BFSoldierTemplate *this,int param_1,Vec3 *param_2)

{
  Vec3::operator=((Vec3 *)(this + param_1 * 0xc + 0x1e4),param_2);
  return;
}


