/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ResponsePhysics::getIsIntersectingTerrain
 * Entry: 007faee0
 * Naming: semantic
 */


/* dice::ref2::world::ResponsePhysics::getIsIntersectingTerrain(dice::ref2::Vec3&) const */

ResponsePhysics __thiscall
dice::ref2::world::ResponsePhysics::getIsIntersectingTerrain(ResponsePhysics *this,Vec3 *param_1)

{
  ResponsePhysics RVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = *(undefined4 *)(this + 200);
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0xc4);
  uVar3 = *(undefined4 *)(this + 0xcc);
  *(undefined4 *)(param_1 + 4) = uVar2;
  RVar1 = this[0xd0];
  *(undefined4 *)(param_1 + 8) = uVar3;
  return RVar1;
}


