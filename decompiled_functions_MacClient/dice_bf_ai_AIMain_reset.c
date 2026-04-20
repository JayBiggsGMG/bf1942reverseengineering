/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::reset
 * Entry: 00735b48
 * Naming: semantic
 */


/* dice::bf::ai::AIMain::reset() */

undefined8 __thiscall dice::bf::ai::AIMain::reset(AIMain *this)

{
  AIMain *pAVar1;
  int iVar2;
  void *pvVar3;
  AICollisionHandler *this_00;
  AIPathfinding *this_01;
  AIDebugRenderer *this_02;
  BotManager *this_03;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  iVar4 = 1;
  pAVar1 = this;
  while( true ) {
    iVar2 = (**(code **)(*IAISettings::instance + 0x3c))();
    if (iVar2 + 1 <= iVar4) break;
    if (*(void **)(pAVar1 + 0xa4) != (void *)0x0) {
      operator_delete(*(void **)(pAVar1 + 0xa4));
      *(undefined4 *)(pAVar1 + 0xa4) = 0;
    }
    iVar4 = iVar4 + 1;
    pAVar1 = pAVar1 + 4;
  }
  operator_delete(*(void **)(this + 0xb8));
  if (*(int **)(this + 0xbc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xbc) + 4))();
  }
  if (*(int **)(this + 0xc4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xc4) + 4))();
  }
  if (*(int **)(this + 0xd0) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xd0) + 4))();
  }
  if (*(int **)(this + 0xc0) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xc0) + 4))();
  }
  *(undefined4 *)(this + 0x78) = 0;
  this[0x7c] = (AIMain)0x0;
  *(undefined4 *)(this + 0xb0) = 0x20;
  *(undefined4 *)(this + 0xb4) = 0x20;
  this[0x7d] = (AIMain)0x0;
  *(undefined4 *)(this + 0x88) = 1;
  *(undefined4 *)(this + 0x8c) = 0;
  this[0x90] = (AIMain)0x0;
  this[0xd4] = (AIMain)0x0;
  *(undefined4 *)(this + 0x98) = 0;
  this[0x9c] = (AIMain)0x0;
  *(double *)(this + 0x10) = 0.2;
  *(double *)(this + 0x18) = 0.75;
  *(double *)(this + 0x20) = 0.25;
  *(double *)(this + 0x28) = 0.0;
  *(undefined4 *)(this + 0x30) = 0;
  *(double *)(this + 0x34) = 3.0;
  (**(code **)(*IAISettings::instance + 0x4c))();
  (**(code **)(*IAISettings::instance + 0xc))();
  uVar5 = (**(code **)(*IAISettings::instance + 0x10))();
  uVar6 = (**(code **)(*IAISettings::instance + 0x14))();
  *(float *)(this + 8) = 0.0;
  *(float *)(this + 0xc) = 0.0;
  *(float *)(this + 0x80) = 100.0;
  dVar7 = (double)_log(2.0);
  dVar8 = (double)_log(uVar5);
  dVar9 = (double)(float)dVar8;
  dVar8 = (double)_log(uVar6);
  MapPos::setSizeInBits
            ((int)((float)(dVar9 / (double)(float)dVar7) + 0.1),0x20,
             (int)((float)((double)(float)dVar8 / (double)(float)dVar7) + 0.1));
  MapPos::setScale(1.0,1.0,1.0);
  pvVar3 = operator_new(0x10);
  if ((longlong)(int)pvVar3 != 0) {
    _QueryPerformanceCounter();
    _QueryPerformanceFrequency((longlong)(int)pvVar3 + 8);
  }
  *(void **)(this + 0xb8) = pvVar3;
  this_00 = operator_new(0xc);
  if (this_00 != (AICollisionHandler *)0x0) {
    AICollisionHandler::AICollisionHandler(this_00);
  }
  *(AICollisionHandler **)(this + 0xbc) = this_00;
  this_01 = operator_new(0x5c);
  if (this_01 != (AIPathfinding *)0x0) {
    AIPathfinding::AIPathfinding(this_01);
  }
  *(AIPathfinding **)(this + 0xc0) = this_01;
  this_02 = operator_new(0x40);
  if (this_02 != (AIDebugRenderer *)0x0) {
    AIDebugRenderer::AIDebugRenderer(this_02);
  }
  *(AIDebugRenderer **)(this + 0xc4) = this_02;
  this_03 = operator_new(0x128);
  if (this_03 != (BotManager *)0x0) {
    BotManager::BotManager(this_03);
  }
  *(BotManager **)(this + 0xd0) = this_03;
  (**(code **)(*IAIDebugRenderer::instance + 0x18))();
  (**(code **)(*IAIPathfinding::instance + 0xcc))();
  (**(code **)(*IBotManager::instance + 0x44))();
  return 1;
}


