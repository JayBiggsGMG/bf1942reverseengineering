// Original: handleProjectileFire
// Cleaned: handleProjectileFire
// Address: 0x0846B830


/* dice::bf::ai::AICollisionHandler::handleProjectileFire(dice::ref2::world::IObject*) */

void __thiscall
dice::bf::ai::AICollisionHandler::handleProjectileFire(AICollisionHandler *this,IObject *param_1)

{
  int iVar1;
  IPlayer *pIVar2;
  Pos3 *pPVar3;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(*(int **)(param_1 + 0x4c));
  if (iVar1 == ref2::world::CID_ProjectileTemplate) {
    pIVar2 = (IPlayer *)
             (**(code **)(*ref2::world::playerManager + 0x18))
                       (ref2::world::playerManager,*(undefined4 *)(param_1 + 0x108),iVar1,iVar1);
    if (pIVar2 != (IPlayer *)0x0) {
      pPVar3 = (Pos3 *)(**(code **)(*(int *)param_1 + 0x38))(param_1,pIVar2);
      handleProjectileFire(this,pPVar3,(Projectile *)param_1,pIVar2);
    }
  }
  return;
}

