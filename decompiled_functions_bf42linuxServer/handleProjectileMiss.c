// Original: handleProjectileMiss
// Cleaned: handleProjectileMiss
// Address: 0x0846C0F0


/* dice::bf::ai::AICollisionHandler::handleProjectileMiss(int, int, dice::ref2::Vec3 const&) */

void __thiscall
dice::bf::ai::AICollisionHandler::handleProjectileMiss
          (AICollisionHandler *this,int param_1,int param_2,Vec3 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)(*IBotManager::instance + 0x1c))(IBotManager::instance,param_1);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 200))(piVar1);
    if ((char)uVar2 == '\0') {
      (**(code **)(*piVar1 + 0x150))(piVar1,param_2,param_3,uVar2);
    }
  }
  return;
}

