// Original: handleProjectileTimeout
// Cleaned: handleProjectileTimeout
// Address: 0x0846B4C0


/* dice::bf::ai::AICollisionHandler::handleProjectileTimeout(dice::ref2::world::IObject*) */

void __thiscall
dice::bf::ai::AICollisionHandler::handleProjectileTimeout(AICollisionHandler *this,IObject *param_1)

{
  char cVar1;
  int *piVar2;
  char cVar3;
  
  cVar3 = '\0';
  piVar2 = (int *)(**(code **)(*IBotManager::instance + 0x1c))
                            (IBotManager::instance,*(undefined4 *)(param_1 + 0x108));
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 200))(piVar2);
    if (cVar1 == '\0') {
      cVar3 = '\x01';
    }
  }
  if (cVar3 != '\0') {
    (**(code **)(*piVar2 + 0x1ac))(piVar2,*(undefined4 *)(param_1 + 0x48),cVar3,cVar3);
  }
  return;
}

