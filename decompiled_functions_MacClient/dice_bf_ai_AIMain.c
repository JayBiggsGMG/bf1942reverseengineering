/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::AIMain
 * Entry: 0072f0fc
 * Naming: semantic
 */


/* dice::bf::ai::AIMain::AIMain() */

void __thiscall dice::bf::ai::AIMain::AIMain(AIMain *this)

{
  AIRadio *this_00;
  void *pvVar1;
  AICollisionHandler *this_01;
  AIPathfinding *this_02;
  AIDebugRenderer *this_03;
  BotManager *this_04;
  undefined8 uVar2;
  undefined8 uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  IAITimer::IAITimer((IAITimer *)this);
  IAIMain::IAIMain((IAIMain *)(this + 4));
  *(undefined ***)this = &PTR__AIMain_00945e90;
  *(undefined ***)(this + 4) = &PTR__AIMain_00945f08;
  *(double *)(this + 0x10) = 0.2;
  *(double *)(this + 0x18) = 0.875;
  *(double *)(this + 0x20) = 0.125;
  *(double *)(this + 0x28) = 0.0;
  *(undefined4 *)(this + 0x30) = 0;
  *(double *)(this + 0x34) = 3.0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 0x6c));
  *(undefined4 *)(this + 0x78) = 0;
  this[0x7c] = (AIMain)0x0;
  this[0x7d] = (AIMain)0x0;
  *(undefined4 *)(this + 0x88) = 1;
  *(undefined4 *)(this + 0x8c) = 0;
  this[0x90] = (AIMain)0x0;
  this[0x91] = (AIMain)0x1;
  this[0x92] = (AIMain)0x0;
  this[0x93] = (AIMain)0x1;
  this[0x94] = (AIMain)0x1;
  this[0x95] = (AIMain)0x0;
  *(undefined4 *)(this + 0x98) = 0;
  this[0x9c] = (AIMain)0x0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0x20;
  *(undefined4 *)(this + 0xb4) = 0x20;
  *(float *)(this + 200) = -3.4028235e+38;
  *(float *)(this + 0xcc) = -3.4028235e+38;
  this[0xd4] = (AIMain)0x0;
  std::
  __list_deleter<dice::bf::ai::AIMain::SoundEffect,std::allocator<dice::bf::ai::AIMain::SoundEffect>>
  ::__list_deleter((__list_deleter<dice::bf::ai::AIMain::SoundEffect,std::allocator<dice::bf::ai::AIMain::SoundEffect>>
                    *)(this + 0xd8));
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(AIMain **)(this + 0xec) = this + 0xe8;
  SCurve::init();
  JCurve::init();
  DecleiningSlopeCurve::init();
  (**(code **)(*IAISettings::instance + 0x4c))();
  (**(code **)(*IAISettings::instance + 0xc))();
  uVar2 = (**(code **)(*IAISettings::instance + 0x10))();
  uVar3 = (**(code **)(*IAISettings::instance + 0x14))();
  *(float *)(this + 8) = 0.0;
  *(float *)(this + 0xc) = 0.0;
  *(float *)(this + 0x80) = 100.0;
  dVar4 = (double)_log(2.0);
  dVar5 = (double)_log(uVar2);
  dVar6 = (double)(float)dVar5;
  dVar5 = (double)_log(uVar3);
  MapPos::setSizeInBits
            ((int)((float)(dVar6 / (double)(float)dVar4) + 0.1),0x20,
             (int)((float)((double)(float)dVar5 / (double)(float)dVar4) + 0.1));
  MapPos::setScale(1.0,1.0,1.0);
  pvVar1 = operator_new(0x10);
  if ((longlong)(int)pvVar1 != 0) {
    _QueryPerformanceCounter();
    _QueryPerformanceFrequency((longlong)(int)pvVar1 + 8);
  }
  *(void **)(this + 0xb8) = pvVar1;
  this_01 = operator_new(0xc);
  if (this_01 != (AICollisionHandler *)0x0) {
    AICollisionHandler::AICollisionHandler(this_01);
  }
  *(AICollisionHandler **)(this + 0xbc) = this_01;
  this_02 = operator_new(0x5c);
  if (this_02 != (AIPathfinding *)0x0) {
    AIPathfinding::AIPathfinding(this_02);
  }
  *(AIPathfinding **)(this + 0xc0) = this_02;
  this_03 = operator_new(0x40);
  if (this_03 != (AIDebugRenderer *)0x0) {
    AIDebugRenderer::AIDebugRenderer(this_03);
  }
  *(AIDebugRenderer **)(this + 0xc4) = this_03;
  this_04 = operator_new(0x128);
  if (this_04 != (BotManager *)0x0) {
    BotManager::BotManager(this_04);
  }
  *(BotManager **)(this + 0xd0) = this_04;
  this_00 = AIRadio::m_instance;
  dVar4 = (double)(**(code **)(*(int *)this + 8))(this);
  AIRadio::setLastUpdateTime(this_00,(float)dVar4);
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  return;
}


