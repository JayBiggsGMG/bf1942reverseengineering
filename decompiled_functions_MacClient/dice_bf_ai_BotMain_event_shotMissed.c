/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::event_shotMissed
 * Entry: 006ffafc
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::event_shotMissed(int, dice::ref2::Vec3 const&) */

void __thiscall dice::bf::ai::BotMain::event_shotMissed(BotMain *this,int param_1,Vec3 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  AICollisionHandler *this_00;
  undefined4 *puVar5;
  undefined1 uVar6;
  double dVar7;
  
  piVar1 = *(int **)(this + 0x170);
  if (param_1 == *piVar1) {
    iVar2 = *(int *)(param_2 + 4);
    piVar1[5] = *(int *)param_2;
    iVar3 = *(int *)(param_2 + 8);
    piVar1[6] = iVar2;
    piVar1[7] = iVar3;
    dVar7 = (double)(**(code **)(*IAITimer::instance + 8))();
    *(float *)(*(int *)(this + 0x170) + 0x48) = (float)dVar7;
    *(undefined1 *)(*(int *)(this + 0x170) + 4) = 0;
    *(undefined1 *)(*(int *)(this + 0x170) + 5) = 1;
    this_00 = IAICollisionHandler::instance;
    puVar5 = (undefined4 *)
             AICollisionHandler::botProjectilePrePoint
                       (IAICollisionHandler::instance,*(int *)(this + 0x18));
    iVar2 = *(int *)(this + 0x170);
    uVar4 = puVar5[1];
    *(undefined4 *)(iVar2 + 0x54) = *puVar5;
    *(undefined4 *)(iVar2 + 0x58) = uVar4;
    *(undefined4 *)(iVar2 + 0x5c) = puVar5[2];
    puVar5 = (undefined4 *)AICollisionHandler::botProjectilePostPoint(this_00,*(int *)(this + 0x18))
    ;
    iVar2 = *(int *)(this + 0x170);
    uVar4 = puVar5[1];
    *(undefined4 *)(iVar2 + 0x60) = *puVar5;
    *(undefined4 *)(iVar2 + 100) = uVar4;
    *(undefined4 *)(iVar2 + 0x68) = puVar5[2];
    puVar5 = (undefined4 *)
             AICollisionHandler::botProjectileTargetPoint(this_00,*(int *)(this + 0x18));
    iVar2 = *(int *)(this + 0x170);
    uVar4 = puVar5[1];
    *(undefined4 *)(iVar2 + 0x6c) = *puVar5;
    *(undefined4 *)(iVar2 + 0x70) = uVar4;
    *(undefined4 *)(iVar2 + 0x74) = puVar5[2];
    dVar7 = (double)AICollisionHandler::botProjectileMaxHeight(this_00,*(int *)(this + 0x18));
    *(float *)(*(int *)(this + 0x170) + 0x78) = (float)dVar7;
    *(undefined1 *)(*(int *)(this + 0x170) + 5) = 1;
    *(undefined1 *)(*(int *)(this + 0x170) + 0x50) = 1;
    uVar6 = AICollisionHandler::botProjectilePassedPoint(this_00,*(int *)(this + 0x18));
    *(undefined1 *)(*(int *)(this + 0x170) + 0x51) = uVar6;
    AICollisionHandler::removeBotProjectile(this_00,*(int *)(this + 0x18));
  }
  return;
}


