// Original: updateBotVehicle
// Cleaned: updateBotVehicle
// Address: 0x08533870


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BotMain::updateBotVehicle(bool*) */

undefined4 __thiscall dice::bf::ai::BotMain::updateBotVehicle(BotMain *this,bool *param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  AIObjectPhysical *pAVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  int extraout_EDX;
  longdouble lVar9;
  int local_164;
  
  piVar3 = (int *)AIPlayer::getCurrentVehicle(*(AIPlayer **)(this + 0xa0));
  (**(code **)(*(int *)this + 0x60))(this);
  this[0x5a] = (BotMain)0x1;
  this[0x14] = (BotMain)0x1;
  this[0x15] = (BotMain)0x0;
  if (piVar3 == (int *)0x0) {
    resetPathfinding(this);
    (**(code **)(*(int *)this + 0xd4))(this,0xffffffff);
    if (param_1 != (bool *)0x0) {
      *param_1 = true;
    }
  }
  else {
    if (param_1 != (bool *)0x0) {
      *param_1 = false;
    }
    iVar5 = *piVar3;
    uVar4 = (**(code **)(*(int *)this + 0xd8))(this);
    iVar5 = (**(code **)(iVar5 + 0x58))(piVar3,uVar4);
    if ((iVar5 != -1) && (iVar6 = (**(code **)(*(int *)this + 0xd0))(this), iVar6 == iVar5)) {
      return 0;
    }
    this[0x1d5] = (BotMain)0x0;
    *(undefined4 *)(this + 0x16c) = 0;
    piVar1 = informationManager;
    uVar7 = (**(code **)(*(int *)this + 0xd0))(this);
    if (((uVar7 & 0xffff) == 0) ||
       (iVar5 = *piVar1 + (uVar7 & 0xffff) * 8, (uint)*(ushort *)(iVar5 + -2) != uVar7 >> 0x10)) {
      local_164 = 0;
    }
    else {
      local_164 = *(int *)(iVar5 + -8);
    }
    cVar2 = AIPlayer::getIsAlive(*(AIPlayer **)(this + 0xa0));
    if ((((cVar2 != '\0') && (local_164 != 0)) &&
        (cVar2 = (**(code **)(**(int **)(local_164 + 0x20) + 0x6c))(*(int **)(local_164 + 0x20)),
        cVar2 != '\0')) &&
       (((*(uint *)(local_164 + 4) & 0x40) != 0 && ((*(uint *)(local_164 + 4) & 0x400) != 0)))) {
      piVar1 = *(int **)(local_164 + 0x20);
      pAVar8 = (AIObjectPhysical *)(**(code **)(*piVar1 + 0x98))(piVar1,1,extraout_ECX,extraout_ECX)
      ;
      cVar2 = AIObjectPhysical::hasPhysicsEnabled(pAVar8);
      if (cVar2 != '\0') {
        iVar5 = (**(code **)(*piVar1 + 0x28))(piVar1);
        AIObjectPhysical::disablePhysics(pAVar8,iVar5);
      }
    }
    lVar9 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
    *(float *)(this + 0x220) = (float)lVar9;
    iVar5 = *piVar3;
    uVar4 = (**(code **)(*(int *)this + 0xd8))(this);
    uVar7 = (**(code **)(iVar5 + 0x58))(piVar3,uVar4);
    if (((uVar7 & 0xffff) == 0) ||
       (iVar5 = *informationManager + (uVar7 & 0xffff) * 8,
       (uint)*(ushort *)(iVar5 + -2) != uVar7 >> 0x10)) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(iVar5 + -8);
    }
    resetPathfinding(this);
    iVar6 = extraout_EDX;
    if (local_164 != 0) {
      *(float *)(local_164 + 0x14) = *(float *)(local_164 + 0x14) * _DAT_0866ebcc;
      iVar6 = local_164;
    }
    if (iVar5 == 0) {
      (**(code **)(*(int *)this + 0xd4))(this,0xffffffff,extraout_ECX_00,extraout_ECX_00);
    }
    else {
      *(float *)(iVar5 + 0x14) = *(float *)(iVar5 + 0x14) * _DAT_086b4084;
      pAVar8 = (AIObjectPhysical *)
               (**(code **)(**(int **)(iVar5 + 0x20) + 0x98))(*(int **)(iVar5 + 0x20),1,iVar6,iVar6)
      ;
      uVar4 = extraout_ECX_01;
      if ((pAVar8 != (AIObjectPhysical *)0x0) &&
         (cVar2 = AIObjectPhysical::hasPhysicsEnabled(pAVar8), uVar4 = extraout_ECX_02,
         cVar2 != '\0')) {
        AIObjectPhysical::enablePhysics(pAVar8,*(int *)(this + 0x30));
        uVar4 = extraout_ECX_03;
      }
      (**(code **)(*(int *)this + 0xd4))(this,uVar7,uVar4,uVar4);
      (**(code **)(*(int *)this + 0x6c))(this,0);
      this[0x1ec] = (BotMain)0x0;
      resetAllControls(this,true,true,true);
    }
  }
  return 1;
}

