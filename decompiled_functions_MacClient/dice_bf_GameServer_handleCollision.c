/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::handleCollision
 * Entry: 003fcfdc
 * Naming: semantic
 */


/* dice::bf::GameServer::handleCollision(dice::ref2::world::IObject*, dice::ref2::world::IObject*,
   dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, int, int) */

void __thiscall
dice::bf::GameServer::handleCollision
          (GameServer *this,IObject *param_1,IObject *param_2,Vec3 *param_3,Vec3 *param_4,
          Vec3 *param_5,int param_6,int param_7)

{
  if (param_1 == (IObject *)0x0) {
    handleCollisionLandOrWater(this,(IObject *)0x0,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  else {
    handleCollisionObjectVsObject(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return;
}


