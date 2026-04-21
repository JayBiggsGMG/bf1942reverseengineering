/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::draw
 * Entry: 0072ff84
 * Naming: semantic
 */


/* dice::bf::ai::AIMain::draw(dice::ref2::rend::IRenderView*) */

void dice::bf::ai::AIMain::draw(IRenderView *param_1)

{
  BotMain *pBVar2;
  ulonglong uVar1;
  AIStrategicObjectManager *this;
  int *piVar3;
  undefined4 *puVar4;
  ulonglong uVar5;
  
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 8);
  if (IAIPathfindingSetup::instance != (int *)0x0) {
    (**(code **)(*IAIPathfindingSetup::instance + 0xa4))();
  }
  if (param_1[0x93] != (IRenderView)0x0) {
    for (uVar5 = 0; uVar1 = (**(code **)(**(int **)(param_1 + 0xd0) + 8))(),
        (uVar5 & 0xffffffff) < (uVar1 & 0xffffffff); uVar5 = uVar5 + 1) {
      pBVar2 = (BotMain *)
               (**(code **)(**(int **)(param_1 + 0xd0) + 0x14))(*(int **)(param_1 + 0xd0),uVar5);
      AIRenderUtil::renderWaypointList(pBVar2);
      AIRenderUtil::renderPathFinding(pBVar2);
      AIRenderUtil::renderAiming(pBVar2);
    }
  }
  if ((param_1[0x7d] != (IRenderView)0x0) && (param_1[0x94] != (IRenderView)0x0)) {
    this = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
    piVar3 = (int *)AIStrategicObjectManager::getStrategicObjects(this);
    for (puVar4 = (undefined4 *)*piVar3; puVar4 != (undefined4 *)(*piVar3 + piVar3[1] * 4);
        puVar4 = puVar4 + 1) {
      renderStrategicAreaDraw((AIMain *)param_1,(AIStrategicArea *)*puVar4);
    }
  }
  if (*(int **)(param_1 + 0xc4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc4) + 0x20))();
  }
  return;
}


