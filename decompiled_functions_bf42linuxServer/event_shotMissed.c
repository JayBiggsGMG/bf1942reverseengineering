// Original: event_shotMissed
// Cleaned: event::shotMissed
// Address: 0x0852DB00


/* dice::bf::ai::BotMain::event_shotMissed(int, dice::ref2::Vec3 const&) */

void __thiscall dice::bf::ai::BotMain::event_shotMissed(BotMain *this,int param_1,Vec3 *param_2)

{
  int *piVar1;
  int iVar2;
  AICollisionHandler *this_00;
  undefined1 uVar3;
  undefined4 *puVar4;
  longdouble lVar5;
  
  piVar1 = *(int **)(this + 0x138);
  if (param_1 != *piVar1) {
    return;
  }
  piVar1[5] = *(int *)param_2;
  piVar1[6] = *(int *)(param_2 + 4);
  piVar1[7] = *(int *)(param_2 + 8);
  iVar2 = *(int *)(this + 0x138);
  lVar5 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  *(float *)(iVar2 + 0x48) = (float)lVar5;
  *(undefined1 *)(*(int *)(this + 0x138) + 4) = 0;
  *(undefined1 *)(*(int *)(this + 0x138) + 5) = 1;
  this_00 = IAICollisionHandler::instance;
  iVar2 = *(int *)(this + 0x138);
  puVar4 = (undefined4 *)
           AICollisionHandler::botProjectilePrePoint
                     (IAICollisionHandler::instance,*(int *)(this + 0x18));
  *(undefined4 *)(iVar2 + 0x54) = *puVar4;
  *(undefined4 *)(iVar2 + 0x58) = puVar4[1];
  *(undefined4 *)(iVar2 + 0x5c) = puVar4[2];
  iVar2 = *(int *)(this + 0x138);
  puVar4 = (undefined4 *)AICollisionHandler::botProjectilePostPoint(this_00,*(int *)(this + 0x18));
  *(undefined4 *)(iVar2 + 0x60) = *puVar4;
  *(undefined4 *)(iVar2 + 100) = puVar4[1];
  *(undefined4 *)(iVar2 + 0x68) = puVar4[2];
  iVar2 = *(int *)(this + 0x138);
  puVar4 = (undefined4 *)AICollisionHandler::botProjectileTargetPoint(this_00,*(int *)(this + 0x18))
  ;
  *(undefined4 *)(iVar2 + 0x6c) = *puVar4;
  *(undefined4 *)(iVar2 + 0x70) = puVar4[1];
  *(undefined4 *)(iVar2 + 0x74) = puVar4[2];
  iVar2 = *(int *)(this + 0x138);
  lVar5 = (longdouble)AICollisionHandler::botProjectileMaxHeight(this_00,*(int *)(this + 0x18));
  *(float *)(iVar2 + 0x78) = (float)lVar5;
  *(undefined1 *)(*(int *)(this + 0x138) + 5) = 1;
  *(undefined1 *)(*(int *)(this + 0x138) + 0x50) = 1;
  iVar2 = *(int *)(this + 0x138);
  uVar3 = AICollisionHandler::botProjectilePassedPoint(this_00,*(int *)(this + 0x18));
  *(undefined1 *)(iVar2 + 0x51) = uVar3;
  AICollisionHandler::removeBotProjectile(this_00,*(int *)(this + 0x18));
  return;
}

