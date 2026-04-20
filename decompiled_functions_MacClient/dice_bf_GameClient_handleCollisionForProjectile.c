/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::handleCollisionForProjectile
 * Entry: 004049c8
 * Naming: semantic
 */


/* dice::bf::GameClient::handleCollisionForProjectile(dice::ref2::world::IObject*,
   dice::ref2::world::IObject*, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, dice::ref2::Vec3
   const&, int, int) */

void dice::bf::GameClient::handleCollisionForProjectile
               (IObject *param_1,IObject *param_2,Vec3 *param_3,Vec3 *param_4,Vec3 *param_5,
               int param_6,int param_7)

{
  (**(code **)(*(int *)param_1 + 0x34))(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}


