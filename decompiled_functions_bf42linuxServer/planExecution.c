// Original: planExecution
// Cleaned: planExecution
// Address: 0x08527330


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BotMain::planExecution(double const&) */

byte dice::bf::ai::BotMain::planExecution(double *param_1)

{
  Input<dice::ref2::io::PlayerInputMap,55u> *pIVar1;
  AICollisionHandler *this;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 extraout_ECX;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint *unaff_EBX;
  int *piVar9;
  longdouble lVar10;
  char local_15e;
  char local_15d [333];
  
  local_15e = '\x01';
  local_15d[0] = '\0';
  resetChangeTarget((BotMain *)param_1);
  *(undefined1 *)((int)param_1 + 0x1ec) = 0;
  this = IAICollisionHandler::instance;
  cVar2 = AICollisionHandler::botProjectilePassedPoint
                    (IAICollisionHandler::instance,*(int *)(param_1 + 3));
  if (cVar2 != '\0') {
    iVar7 = *(int *)(param_1 + 0x27);
    puVar5 = (undefined4 *)AICollisionHandler::botProjectilePrePoint(this,*(int *)(param_1 + 3));
    *(undefined4 *)(iVar7 + 0x54) = *puVar5;
    *(undefined4 *)(iVar7 + 0x58) = puVar5[1];
    *(undefined4 *)(iVar7 + 0x5c) = puVar5[2];
    iVar7 = *(int *)(param_1 + 0x27);
    puVar5 = (undefined4 *)AICollisionHandler::botProjectilePostPoint(this,*(int *)(param_1 + 3));
    *(undefined4 *)(iVar7 + 0x60) = *puVar5;
    *(undefined4 *)(iVar7 + 100) = puVar5[1];
    *(undefined4 *)(iVar7 + 0x68) = puVar5[2];
    iVar7 = *(int *)(param_1 + 0x27);
    puVar5 = (undefined4 *)AICollisionHandler::botProjectileTargetPoint(this,*(int *)(param_1 + 3));
    *(undefined4 *)(iVar7 + 0x6c) = *puVar5;
    *(undefined4 *)(iVar7 + 0x70) = puVar5[1];
    *(undefined4 *)(iVar7 + 0x74) = puVar5[2];
    iVar7 = *(int *)(param_1 + 0x27);
    lVar10 = (longdouble)AICollisionHandler::botProjectileMaxHeight(this,*(int *)(param_1 + 3));
    *(float *)(iVar7 + 0x78) = (float)lVar10;
    *(undefined1 *)(*(int *)(param_1 + 0x27) + 5) = 1;
    *(undefined1 *)(*(int *)(param_1 + 0x27) + 0x50) = 1;
    *(undefined1 *)(*(int *)(param_1 + 0x27) + 0x51) = 1;
    unaff_EBX = *(uint **)(param_1 + 3);
    AICollisionHandler::removeBotProjectile(this,(int)unaff_EBX);
  }
  if (*(char *)((int)param_1 + 0x14) == '\0') {
    cVar2 = '\0';
    if (*(int *)((int)param_1 + 0x74) == 0) goto LAB_0852738d;
  }
  else {
    piVar9 = *(int **)((int)param_1 + 0x74);
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 8))(piVar9);
      *(undefined4 *)((int)param_1 + 0x74) = 0;
    }
LAB_0852738d:
    unaff_EBX = informationManager;
    uVar3 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
    if (((uVar3 & 0xffff) == 0) ||
       (iVar7 = *unaff_EBX + (uVar3 & 0xffff) * 8, (uint)*(ushort *)(iVar7 + -2) != uVar3 >> 0x10))
    {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(iVar7 + -8);
    }
    if ((iVar7 != 0) && ((*(uint *)(iVar7 + 0x10) >> 3 & 1) != 0)) {
      piVar9 = (int *)0x0;
      if (iVar7 != -0x24) {
        piVar9 = *(int **)(iVar7 + 0x30);
      }
      iVar7 = (**(code **)(**(int **)(piVar9[1] + 0x20) + 0x98))
                        (*(int **)(piVar9[1] + 0x20),3,iVar7,iVar7);
      uVar4 = *(undefined4 *)(*(int *)(iVar7 + 8) + 0x10);
      (**(code **)(*piVar9 + 0xc))(piVar9);
      unaff_EBX = (uint *)(**(code **)(*IAISettings::instance + 0x1c))(IAISettings::instance,uVar4);
      if (unaff_EBX != (uint *)0x0) {
        (**(code **)(*(int *)unaff_EBX[3] + 0xc))
                  ((int *)unaff_EBX[3],param_1,extraout_ECX,extraout_ECX);
        iVar7 = (**(code **)(*unaff_EBX + 0x2c))(unaff_EBX,param_1);
        *(int *)((int)param_1 + 0x74) = iVar7;
        if (iVar7 != 0) {
          *(double **)(iVar7 + 4) = param_1;
          cVar2 = '\0';
          *(undefined1 *)((int)param_1 + 0x15) = 1;
          *(undefined1 *)((int)param_1 + 0x14) = 0;
          goto LAB_08527455;
        }
      }
    }
    cVar2 = *(char *)((int)param_1 + 0x14);
  }
LAB_08527455:
  if (cVar2 == '\0') {
    (**(code **)(**(int **)((int)param_1 + 0x94) + 8))
              (*(undefined4 *)((int)param_1 + 0x94),*(undefined4 *)((int)param_1 + 0x74),param_1,
               &local_15e,local_15d);
    cVar2 = '\0';
    if ((local_15d[0] != '\0') || (local_15e == '\0')) {
      cVar2 = '\x01';
    }
    *(char *)((int)param_1 + 0x14) = cVar2;
    if (cVar2 != '\0') {
      (**(code **)(*(int *)param_1 + 0x6c))(param_1,0,unaff_EBX,unaff_EBX);
      resetAllControls((BotMain *)param_1,true,true,true);
    }
  }
  piVar9 = IAIEnvironment::instance;
  uVar6 = *(uint *)(param_1 + 0x12) & 0xffff;
  uVar3 = *informationManager;
  if (uVar6 != 0) {
    iVar7 = uVar3 + uVar6 * 8;
    uVar3 = (uint)*(ushort *)(iVar7 + -2);
    if (uVar3 == *(uint *)(param_1 + 0x12) >> 0x10) {
      piVar8 = *(int **)(iVar7 + -8);
      goto LAB_0852748d;
    }
  }
  piVar8 = (int *)0x0;
LAB_0852748d:
  if ((*(byte *)((int)piVar8 + 6) & 0x40) == 0) {
    pIVar1 = *(Input<dice::ref2::io::PlayerInputMap,55u> **)((int)param_1 + 4);
    cVar2 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                      (pIVar1,0x16,uVar3,uVar3);
    if (cVar2 != '\0') {
      *(undefined4 *)(pIVar1 + 0x58) = 0;
    }
  }
  else {
    iVar7 = *IAIEnvironment::instance;
    uVar4 = (**(code **)(*piVar8 + 0x1c))(piVar8);
    lVar10 = (longdouble)(**(code **)(iVar7 + 0xa0))(piVar9,uVar4);
    if (((longdouble)_DAT_08679588 < lVar10) &&
       ((*(uint *)(*(int *)((int)param_1 + 4) + 0xdc) >> 0x16 & 1) != 0)) {
      *(undefined4 *)(*(int *)((int)param_1 + 4) + 0x58) = 0x3f800000;
    }
  }
  pollRequestedSoldierPose((BotMain *)param_1);
  return *(byte *)((int)param_1 + 0x14) ^ 1;
}

