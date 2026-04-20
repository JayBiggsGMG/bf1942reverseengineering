/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AICollisionHandler::handleIndirectProjectileHit
 * Entry: 00712500
 * Naming: semantic
 */


/* dice::bf::ai::AICollisionHandler::handleIndirectProjectileHit(dice::ref2::world::IPlayer*,
   dice::bf::ai::IAIObject*, dice::ref2::world::Projectile*, int) */

void dice::bf::ai::AICollisionHandler::handleIndirectProjectileHit
               (IPlayer *param_1,IAIObject *param_2,Projectile *param_3,int param_4)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)param_4 + 0x30))(param_4);
  handleIndirectProjectileHit(param_1,param_2,(Pos3 *)param_3,iVar1);
  return;
}


