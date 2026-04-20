/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::updateBotVehicle
 * Entry: 007036dc
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::updateBotVehicle(__bool8*) */

undefined8 __thiscall dice::bf::ai::BotMain::updateBotVehicle(BotMain *this,__bool8 *param_1)

{
  int *piVar1;
  int *piVar5;
  undefined8 uVar2;
  int iVar6;
  int iVar7;
  ulonglong uVar3;
  char cVar8;
  AIObjectPhysical *this_00;
  longlong lVar4;
  double dVar9;
  
  piVar5 = (int *)AIPlayer::getCurrentVehicle(*(AIPlayer **)(this + 0xb0));
  (**(code **)(*(int *)this + 0x60))(this);
  this[0x5a] = (BotMain)0x1;
  this[0x14] = (BotMain)0x1;
  this[0x15] = (BotMain)0x0;
  if (piVar5 == (int *)0x0) {
    resetPathfinding(this);
    (**(code **)(*(int *)this + 0xd4))(this,0xffffffffffffffff);
    if (param_1 != (__bool8 *)0x0) {
      *param_1 = 1;
    }
    return 1;
  }
  if (param_1 != (__bool8 *)0x0) {
    *param_1 = 0;
  }
  uVar2 = (**(code **)(*(int *)this + 0xd8))(this);
  iVar6 = (**(code **)(*piVar5 + 0x58))(piVar5,uVar2);
  if ((iVar6 != -1) && (iVar7 = (**(code **)(*(int *)this + 0xd0))(this), iVar6 == iVar7)) {
    return 0;
  }
  this[0x225] = (BotMain)0x0;
  *(float *)(this + 0x1ac) = 0.0;
  uVar3 = (**(code **)(*(int *)this + 0xd0))(this);
  if (((uVar3 & 0xffff) == 0) ||
     (piVar1 = (int *)(*informationManager + (int)(((uVar3 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar3 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar1 + 1))) {
    iVar6 = 0;
  }
  else {
    iVar6 = *piVar1;
  }
  cVar8 = AIPlayer::getIsAlive(*(AIPlayer **)(this + 0xb0));
  if ((((cVar8 != '\0') && (iVar6 != 0)) &&
      (cVar8 = (**(code **)(**(int **)(iVar6 + 0x20) + 0x6c))(), cVar8 != '\0')) &&
     (((*(uint *)(iVar6 + 4) & 0x40) != 0 && ((*(uint *)(iVar6 + 4) & 0x400) != 0)))) {
    piVar1 = *(int **)(iVar6 + 0x20);
    this_00 = (AIObjectPhysical *)(**(code **)(*piVar1 + 0x98))(piVar1,1);
    cVar8 = AIObjectPhysical::hasPhysicsEnabled(this_00);
    if (cVar8 != '\0') {
      iVar7 = (**(code **)(*piVar1 + 0x28))(piVar1);
      AIObjectPhysical::disablePhysics(this_00,iVar7);
    }
  }
  dVar9 = (double)(**(code **)(*IAITimer::instance + 8))();
  *(float *)(this + 0x270) = (float)dVar9;
  uVar2 = (**(code **)(*(int *)this + 0xd8))(this);
  uVar3 = (**(code **)(*piVar5 + 0x58))(piVar5,uVar2);
  if (((uVar3 & 0xffff) == 0) ||
     (piVar5 = (int *)(*informationManager + (int)(((uVar3 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar3 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(piVar5 + 1))) {
    iVar7 = 0;
  }
  else {
    iVar7 = *piVar5;
  }
  resetPathfinding(this);
  if (iVar6 != 0) {
    *(float *)(iVar6 + 0x14) = *(float *)(iVar6 + 0x14) * 0.75;
  }
  if (iVar7 == 0) {
    (**(code **)(*(int *)this + 0xd4))(this,0xffffffffffffffff);
  }
  else {
    *(float *)(iVar7 + 0x14) = *(float *)(iVar7 + 0x14) * 1.3333334;
    lVar4 = (**(code **)(**(int **)(iVar7 + 0x20) + 0x98))(*(int **)(iVar7 + 0x20),1);
    if (lVar4 != 0) {
      cVar8 = AIObjectPhysical::hasPhysicsEnabled((AIObjectPhysical *)lVar4);
      if (cVar8 != '\0') {
        AIObjectPhysical::enablePhysics((AIObjectPhysical *)lVar4,*(int *)(this + 0x30));
      }
    }
    (**(code **)(*(int *)this + 0xd4))(this,uVar3);
    (**(code **)(*(int *)this + 0x6c))(this,0);
    this[0x23c] = (BotMain)0x0;
    resetAllControls(this,1,1,1);
  }
  return 1;
}


