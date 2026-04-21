// Original: AIMain
// Cleaned: AIMain
// Address: 0x0847DD60


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AIMain::AIMain() */

void __thiscall dice::bf::ai::AIMain::AIMain(AIMain *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  timeval *__tv;
  AICollisionHandler *this_00;
  AIPathfinding *this_01;
  AIDebugRenderer *this_02;
  BotManager *this_03;
  longdouble lVar3;
  longdouble lVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  EVP_PKEY_CTX *in_stack_fffffe94;
  
  IAITimer::IAITimer((IAITimer *)this);
  IAIMain::IAIMain((IAIMain *)(this + 4));
  *(undefined ***)this = &PTR__AIMain_086fc9a8;
  *(undefined ***)(this + 4) = &PTR__AIMain_086fca20;
  *(undefined4 *)(this + 0x10) = 0x9999999a;
  *(undefined4 *)(this + 0x14) = 0x3fc99999;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0x3fec0000;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0x3fc00000;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0x40080000;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  uVar1 = std::
          __simple_alloc<std::_List_node<dice::ref2::world::IPlayer*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x6c) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0x6c) + 4) = *(int *)(this + 0x6c);
  *(undefined4 *)(this + 0x70) = 0;
  this[0x74] = (AIMain)0x0;
  this[0x75] = (AIMain)0x0;
  *(undefined4 *)(this + 0x80) = 1;
  *(undefined4 *)(this + 0x84) = 0;
  this[0x88] = (AIMain)0x0;
  this[0x89] = (AIMain)0x1;
  this[0x8a] = (AIMain)0x0;
  this[0x8b] = (AIMain)0x1;
  this[0x8c] = (AIMain)0x1;
  this[0x8d] = (AIMain)0x0;
  *(undefined4 *)(this + 0x90) = 0;
  this[0x94] = (AIMain)0x0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0x20;
  *(undefined4 *)(this + 0xac) = 0x20;
  *(undefined4 *)(this + 0xc0) = 0xff7fffff;
  *(undefined4 *)(this + 0xc4) = 0xff7fffff;
  this[0xcc] = (AIMain)0x0;
  uVar1 = std::
          __simple_alloc<std::_List_node<dice::bf::ai::AIMain::SoundEffect>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0xd0) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0xd0) + 4) = *(int *)(this + 0xd0);
  *(undefined4 *)(this + 0xd4) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::bf::ai::FrustumHolder*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0xd4) = puVar2;
  *(undefined4 *)(this + 0xd8) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 0xd4) + 4) = 0;
  *(int *)(*(int *)(this + 0xd4) + 8) = *(int *)(this + 0xd4);
  *(int *)(*(int *)(this + 0xd4) + 0xc) = *(int *)(this + 0xd4);
  SCurve::init(in_stack_fffffe94);
  JCurve::init(in_stack_fffffe94);
  DecleiningSlopeCurve::init(in_stack_fffffe94);
  (**(code **)(*IAISettings::instance + 0x4c))(IAISettings::instance);
  (**(code **)(*IAISettings::instance + 0xc))(IAISettings::instance);
  lVar3 = (longdouble)(**(code **)(*IAISettings::instance + 0x10))(IAISettings::instance);
  lVar4 = (longdouble)(**(code **)(*IAISettings::instance + 0x14))(IAISettings::instance);
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x78) = 0x42c80000;
  dVar5 = log((double)(float)lVar3);
  dVar6 = log(2.0);
  dVar5 = dVar5 / dVar6 + _DAT_08686a38;
  dVar6 = log((double)(float)lVar4);
  dVar7 = log(2.0);
  MapPos::setSizeInBits((int)ROUND(dVar5),0x20,(int)ROUND(dVar6 / dVar7 + _DAT_08686a38));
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
  *(BotManager **)(this + 200) = this_03;
  AIRadio::setLastUpdateTime(AIRadio::m_instance,*(float *)(this + 8));
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  return;
}

