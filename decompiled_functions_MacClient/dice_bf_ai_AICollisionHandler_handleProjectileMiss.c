/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AICollisionHandler::handleProjectileMiss
 * Entry: 007136f8
 * Naming: semantic
 */


/* dice::bf::ai::AICollisionHandler::handleProjectileMiss(int, int, dice::ref2::Vec3 const&) */

void __thiscall
dice::bf::ai::AICollisionHandler::handleProjectileMiss
          (AICollisionHandler *this,int param_1,int param_2,Vec3 *param_3)

{
  int *piVar1;
  char cVar2;
  
  piVar1 = (int *)(**(code **)(*IBotManager::instance + 0x1c))(IBotManager::instance,param_1);
  if (piVar1 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar1 + 200))();
    if (cVar2 == '\0') {
      (**(code **)(*piVar1 + 0x150))(piVar1,param_2,param_3);
    }
  }
  return;
}


