/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::updatePathfinding
 * Entry: 006ffdb0
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::updatePathfinding(double const&, __bool8&, __bool8*) */

undefined8 __thiscall
dice::bf::ai::BotMain::updatePathfinding
          (BotMain *this,double *param_1,__bool8 *param_2,__bool8 *param_3)

{
  int iVar1;
  char cVar3;
  undefined8 uVar2;
  undefined1 auStack_20 [32];
  
  *param_2 = 0;
  if (param_3 != (__bool8 *)0x0) {
    *param_3 = 0;
  }
  updatePotentialObstacles();
  *(double *)(*(int *)(this + 0x184) + 0x48) = *param_1;
  iVar1 = *(int *)(*(int *)(this + 0x184) + 0xc);
  if (iVar1 == 2) {
    if ((*(int *)(this + 0x180) == 4) && (cVar3 = internalReachedEndOfPath(this), cVar3 != '\0')) {
      setActiveCache(this,*(undefined4 *)(this + 0x198));
    }
    return 1;
  }
  if (iVar1 < 2) {
    if (iVar1 == 0) {
      if (param_3 == (__bool8 *)0x0) {
        param_3 = auStack_20;
      }
      uVar2 = updateStrategicPath(this,param_2,param_3);
      return uVar2;
    }
    if (-1 < iVar1) {
      if (param_3 == (__bool8 *)0x0) {
        param_3 = auStack_20;
      }
      uVar2 = updateLocalPath(this,param_2,param_3);
      return uVar2;
    }
  }
  else if ((iVar1 < 4) && (*(int *)(this + 0x180) == 4)) {
    setActiveCache(this,*(undefined4 *)(this + 0x198));
    *(undefined4 *)(*(int *)(this + 0x184) + 0xc) = 3;
  }
  return 0;
}


