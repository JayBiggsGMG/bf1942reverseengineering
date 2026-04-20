// Original: reset
// Cleaned: reset
// Address: 0x0847FB70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AIMain::reset() */

undefined4 __thiscall dice::bf::ai::AIMain::reset(AIMain *this)

{
  int *piVar1;
  int iVar2;
  timeval *__tv;
  AICollisionHandler *this_00;
  AIPathfinding *this_01;
  AIDebugRenderer *this_02;
  BotManager *this_03;
  int iVar3;
  longdouble lVar4;
  longdouble lVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  iVar3 = 1;
  while( true ) {
    iVar2 = (**(code **)(*IAISettings::instance + 0x3c))(IAISettings::instance);
    if (iVar2 + 1 <= iVar3) break;
    if (*(void **)(this + iVar3 * 4 + 0x98) != (void *)0x0) {
      operator_delete(*(void **)(this + iVar3 * 4 + 0x98));
      *(undefined4 *)(this + iVar3 * 4 + 0x98) = 0;
    }
    iVar3 = iVar3 + 1;
  }
  operator_delete(*(void **)(this + 0xb0));
  piVar1 = *(int **)(this + 0xb4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(this + 0xbc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  iVar3 = *(int *)(this + 200);
  if (iVar3 != 0) {
    (**(code **)(*(int *)(iVar3 + 4) + 4))(iVar3 + 4);
  }
  iVar3 = *(int *)(this + 0xb8);
  if (iVar3 != 0) {
    (**(code **)(*(int *)(iVar3 + 4) + 4))(iVar3 + 4);
  }
  this[0x74] = (AIMain)0x0;
  this[0x75] = (AIMain)0x0;
  this[0x88] = (AIMain)0x0;
  this[0xcc] = (AIMain)0x0;
  this[0x94] = (AIMain)0x0;
  piVar1 = IAISettings::instance;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0xa8) = 0x20;
  *(undefined4 *)(this + 0xac) = 0x20;
  *(undefined4 *)(this + 0x80) = 1;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x10) = 0x9999999a;
  *(undefined4 *)(this + 0x14) = 0x3fc99999;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0x3fe80000;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0x3fd00000;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0x40080000;
  (**(code **)(*piVar1 + 0x4c))(piVar1);
  (**(code **)(*IAISettings::instance + 0xc))(IAISettings::instance);
  lVar4 = (longdouble)(**(code **)(*IAISettings::instance + 0x10))(IAISettings::instance);
  lVar5 = (longdouble)(**(code **)(*IAISettings::instance + 0x14))(IAISettings::instance);
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x78) = 0x42c80000;
  dVar6 = log((double)(float)lVar4);
  dVar7 = log(2.0);
  dVar6 = dVar6 / dVar7 + _DAT_08686a38;
  dVar7 = log((double)(float)lVar5);
  dVar8 = log(2.0);
  MapPos::setSizeInBits((int)ROUND(dVar6),0x20,(int)ROUND(dVar7 / dVar8 + _DAT_08686a38));
  MapPos::setScale(1.0,1.0,1.0);
  __tv = operator_new(8);
  gettimeofday(__tv,(__timezone_ptr_t)0x0);
  *(timeval **)(this + 0xb0) = __tv;
  this_00 = operator_new(0xc);
  AICollisionHandler::AICollisionHandler(this_00);
  *(AICollisionHandler **)(this + 0xb4) = this_00;
  this_01 = operator_new(0x54);
  AIPathfinding::AIPathfinding(this_01);
  *(AIPathfinding **)(this + 0xb8) = this_01;
  this_02 = operator_new(0x20);
  AIDebugRenderer::AIDebugRenderer(this_02);
  *(AIDebugRenderer **)(this + 0xbc) = this_02;
  this_03 = operator_new(0xf8);
  BotManager::BotManager(this_03);
  piVar1 = IAIDebugRenderer::instance;
  *(BotManager **)(this + 200) = this_03;
  (**(code **)(*piVar1 + 0x18))(piVar1);
  (**(code **)(*IAIPathfinding::instance + 0xcc))(IAIPathfinding::instance);
  (**(code **)(*IBotManager::instance + 0x44))(IBotManager::instance);
  return 1;
}

