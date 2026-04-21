// Original: updatePathfinding
// Cleaned: updatePathfinding
// Address: 0x0852DDB0


/* dice::bf::ai::BotMain::updatePathfinding(double const&, bool&, bool*) */

undefined1 __thiscall
dice::bf::ai::BotMain::updatePathfinding(BotMain *this,double *param_1,bool *param_2,bool *param_3)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  bool local_15d [333];
  
  *param_2 = false;
  if (param_3 != (bool *)0x0) {
    *param_3 = false;
  }
  updatePotentialObstacles(this);
  iVar1 = *(int *)(this + 0x144);
  uVar3 = *(undefined4 *)((int)param_1 + 4);
  *(undefined4 *)(iVar1 + 0x48) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar1 + 0x4c) = uVar3;
  iVar1 = *(int *)(*(int *)(this + 0x144) + 0xc);
  if (iVar1 == 1) {
    if (param_3 == (bool *)0x0) {
      param_3 = local_15d;
    }
    uVar2 = updateLocalPath(this,param_2,param_3);
  }
  else {
    if (iVar1 < 2) {
      if (iVar1 == 0) {
        if (param_3 == (bool *)0x0) {
          param_3 = local_15d;
        }
        uVar2 = updateStrategicPath(this,param_2,param_3);
        return uVar2;
      }
    }
    else {
      if (iVar1 == 2) {
        if ((*(int *)(this + 0x140) == 4) &&
           (uVar3 = internalReachedEndOfPath(this), (char)uVar3 != '\0')) {
          setActiveCache(*(undefined4 *)(this + 0x158),this,*(undefined4 *)(this + 0x158),uVar3,
                         uVar3);
        }
        return 1;
      }
      if ((iVar1 == 3) && (*(int *)(this + 0x140) == 4)) {
        setActiveCache(3,this,*(undefined4 *)(this + 0x158),param_3,param_3);
        *(undefined4 *)(*(int *)(this + 0x144) + 0xc) = 3;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}

