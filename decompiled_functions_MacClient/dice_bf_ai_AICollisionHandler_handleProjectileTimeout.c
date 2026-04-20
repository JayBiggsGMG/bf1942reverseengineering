/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AICollisionHandler::handleProjectileTimeout
 * Entry: 00712458
 * Naming: semantic
 */


/* dice::bf::ai::AICollisionHandler::handleProjectileTimeout(dice::ref2::world::IObject*) */

void __thiscall
dice::bf::ai::AICollisionHandler::handleProjectileTimeout(AICollisionHandler *this,IObject *param_1)

{
  bool bVar1;
  int *piVar2;
  char cVar3;
  
  piVar2 = (int *)(**(code **)(*IBotManager::instance + 0x1c))
                            (IBotManager::instance,*(undefined4 *)(param_1 + 0x110));
  bVar1 = false;
  if (piVar2 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar2 + 200))();
    if (cVar3 == '\0') {
      bVar1 = true;
    }
  }
  if (bVar1) {
    (**(code **)(*piVar2 + 0x1ac))(piVar2,*(undefined4 *)(param_1 + 0x48));
  }
  return;
}


