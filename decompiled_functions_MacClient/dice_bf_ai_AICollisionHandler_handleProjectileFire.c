/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AICollisionHandler::handleProjectileFire
 * Entry: 0071298c
 * Naming: semantic
 */


/* dice::bf::ai::AICollisionHandler::handleProjectileFire(dice::ref2::world::IObject*) */

void __thiscall
dice::bf::ai::AICollisionHandler::handleProjectileFire(AICollisionHandler *this,IObject *param_1)

{
  int iVar2;
  longlong lVar1;
  Pos3 *pPVar3;
  
  iVar2 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))();
  if ((iVar2 == 0x9495) &&
     (lVar1 = (**(code **)(*ref2::world::playerManager + 0x18))
                        (ref2::world::playerManager,*(undefined4 *)(param_1 + 0x110)), lVar1 != 0))
  {
    pPVar3 = (Pos3 *)(**(code **)(*(int *)param_1 + 0x30))(param_1);
    handleProjectileFire(this,pPVar3,(Projectile *)param_1,(IPlayer *)lVar1);
  }
  return;
}


