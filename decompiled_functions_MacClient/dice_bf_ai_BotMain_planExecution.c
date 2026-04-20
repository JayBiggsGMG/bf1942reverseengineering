/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::planExecution
 * Entry: 006fa1e0
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::planExecution(double const&) */

ulonglong dice::bf::ai::BotMain::planExecution(double *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;
  bool bVar4;
  AICollisionHandler *this;
  char cVar11;
  undefined4 *puVar7;
  ulonglong uVar5;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined8 uVar6;
  double dVar12;
  char local_20;
  char local_1f [31];
  
  local_20 = '\x01';
  local_1f[0] = '\0';
  resetChangeTarget((BotMain *)param_1);
  *(undefined1 *)((int)param_1 + 0x23c) = 0;
  this = IAICollisionHandler::instance;
  cVar11 = AICollisionHandler::botProjectilePassedPoint
                     (IAICollisionHandler::instance,*(int *)(param_1 + 3));
  if (cVar11 != '\0') {
    puVar7 = (undefined4 *)AICollisionHandler::botProjectilePrePoint(this,*(int *)(param_1 + 3));
    iVar8 = *(int *)(param_1 + 0x2e);
    uVar1 = puVar7[1];
    *(undefined4 *)(iVar8 + 0x54) = *puVar7;
    *(undefined4 *)(iVar8 + 0x58) = uVar1;
    *(undefined4 *)(iVar8 + 0x5c) = puVar7[2];
    puVar7 = (undefined4 *)AICollisionHandler::botProjectilePostPoint(this,*(int *)(param_1 + 3));
    iVar8 = *(int *)(param_1 + 0x2e);
    uVar1 = puVar7[1];
    *(undefined4 *)(iVar8 + 0x60) = *puVar7;
    *(undefined4 *)(iVar8 + 100) = uVar1;
    *(undefined4 *)(iVar8 + 0x68) = puVar7[2];
    puVar7 = (undefined4 *)AICollisionHandler::botProjectileTargetPoint(this,*(int *)(param_1 + 3));
    iVar8 = *(int *)(param_1 + 0x2e);
    uVar1 = puVar7[1];
    *(undefined4 *)(iVar8 + 0x6c) = *puVar7;
    *(undefined4 *)(iVar8 + 0x70) = uVar1;
    *(undefined4 *)(iVar8 + 0x74) = puVar7[2];
    dVar12 = (double)AICollisionHandler::botProjectileMaxHeight(this,*(int *)(param_1 + 3));
    *(float *)(*(int *)(param_1 + 0x2e) + 0x78) = (float)dVar12;
    *(undefined1 *)(*(int *)(param_1 + 0x2e) + 5) = 1;
    *(undefined1 *)(*(int *)(param_1 + 0x2e) + 0x50) = 1;
    *(undefined1 *)(*(int *)(param_1 + 0x2e) + 0x51) = 1;
    AICollisionHandler::removeBotProjectile(this,*(int *)(param_1 + 3));
  }
  if ((*(char *)((int)param_1 + 0x14) != '\0') || (*(int *)((int)param_1 + 0x74) == 0)) {
    if (*(int **)((int)param_1 + 0x74) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x74) + 8))();
      *(undefined4 *)((int)param_1 + 0x74) = 0;
    }
    uVar5 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    if (((uVar5 & 0xffff) == 0) ||
       (puVar3 = (uint *)(*informationManager + (int)(((uVar5 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar5 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar3 + 1))) {
      uVar5 = 0;
    }
    else {
      uVar5 = (ulonglong)*puVar3;
    }
    if ((uVar5 != 0) && ((*(uint *)((int)uVar5 + 0x10) & 8) != 0)) {
      if (uVar5 == 0xffffffffffffffdc) {
        piVar9 = (int *)0x0;
      }
      else {
        piVar9 = *(int **)((int)uVar5 + 0x30);
      }
      iVar8 = (**(code **)(**(int **)(piVar9[1] + 0x20) + 0x98))(*(int **)(piVar9[1] + 0x20),3);
      uVar1 = *(undefined4 *)(*(int *)(iVar8 + 8) + 0x10);
      (**(code **)(*piVar9 + 0xc))(piVar9);
      piVar9 = (int *)(**(code **)(*IAISettings::instance + 0x1c))(IAISettings::instance,uVar1);
      if (piVar9 != (int *)0x0) {
        (**(code **)(*(int *)piVar9[3] + 0xc))((int *)piVar9[3],param_1);
        iVar8 = (**(code **)(*piVar9 + 0x2c))(piVar9,param_1);
        *(int *)((int)param_1 + 0x74) = iVar8;
        if (iVar8 != 0) {
          *(double **)(iVar8 + 4) = param_1;
          *(undefined1 *)((int)param_1 + 0x15) = 1;
          *(undefined1 *)((int)param_1 + 0x14) = 0;
        }
      }
    }
  }
  if (*(char *)((int)param_1 + 0x14) == '\0') {
    (**(code **)(**(int **)((int)param_1 + 0xa4) + 8))
              (*(int **)((int)param_1 + 0xa4),*(undefined4 *)((int)param_1 + 0x74),param_1,&local_20
               ,local_1f);
    bVar4 = false;
    if ((local_1f[0] != '\0') || (local_20 == '\0')) {
      bVar4 = true;
    }
    *(bool *)((int)param_1 + 0x14) = bVar4;
    if (bVar4) {
      (**(code **)(*(int *)param_1 + 0x6c))(param_1,0);
      resetAllControls((BotMain *)param_1,1,1,1);
    }
  }
  piVar9 = IAIEnvironment::instance;
  uVar2 = *(uint *)(param_1 + 0x14);
  if (((uVar2 & 0xffff) == 0) ||
     (puVar7 = (undefined4 *)(*informationManager + ((uVar2 & 0xffff) - 1) * 8),
     uVar2 >> 0x10 != (uint)*(ushort *)(puVar7 + 1))) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = (int *)*puVar7;
  }
  if ((piVar10[1] & 0x400000U) == 0) {
    if ((*(uint *)(*(int *)((int)param_1 + 4) + 0xe0) & 0x400000) != 0) {
      *(float *)(*(int *)((int)param_1 + 4) + 0x58) = 0.0;
    }
  }
  else {
    uVar6 = (**(code **)(*piVar10 + 0x1c))();
    dVar12 = (double)(**(code **)(*piVar9 + 0xa0))(piVar9,uVar6);
    if ((5.0 < dVar12) && ((*(uint *)(*(int *)((int)param_1 + 4) + 0xe0) & 0x400000) != 0)) {
      *(float *)(*(int *)((int)param_1 + 4) + 0x58) = 1.0;
    }
  }
  pollRequestedSoldierPose((BotMain *)param_1);
  return (ulonglong)(LZCOUNT((uint)*(byte *)((int)param_1 + 0x14)) << 0x20) >> 0x25;
}


