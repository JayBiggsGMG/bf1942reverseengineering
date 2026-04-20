// Original: BotMain
// Cleaned: BotMain
// Address: 0x08523F10


/* dice::bf::ai::BotMain::BotMain(dice::bf::ai::AIPlayer*, unsigned int, float*, float, float, int,
   float, dice::bf::ai::BotOrder*, dice::bf::ai::BotMoralAdmin*, dice::bf::ai::BotMemory*,
   dice::bf::ai::PlanInterpreter*, int, dice::bf::ai::UrgencyGenerator*,
   dice::bf::ai::UrgencyGenerator**) */

void __thiscall
dice::bf::ai::BotMain::BotMain
          (BotMain *this,AIPlayer *param_1,uint param_2,float *param_3,float param_4,float param_5,
          int param_6,float param_7,BotOrder *param_8,BotMoralAdmin *param_9,BotMemory *param_10,
          PlanInterpreter *param_11,int param_12,UrgencyGenerator *param_13,
          UrgencyGenerator **param_14)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  FireCorrectionData *this_00;
  Path *pPVar5;
  void *pvVar6;
  void *pvVar7;
  uint uVar8;
  Frustum *pFVar9;
  BAPContext *this_01;
  uint uVar10;
  BotOrder *extraout_ECX;
  BotOrder *extraout_ECX_00;
  BotOrder *extraout_EDX;
  int iVar11;
  BotOrder *extraout_EDX_00;
  BotOrder *extraout_EDX_01;
  BotOrder *extraout_EDX_02;
  BotOrder *extraout_EDX_03;
  longdouble lVar12;
  undefined1 *puVar13;
  allocator *paVar14;
  BotOrder *in_stack_fffffe60;
  BotOrder *pBVar15;
  undefined4 local_15c [4];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  Debug local_11c [16];
  ostream local_10c [224];
  string local_2c [28];
  
  this[0x14] = (BotMain)0x1;
  this[0x15] = (BotMain)0x0;
  *(undefined ***)this = &PTR__BotMain_0870ac08;
  *(uint *)(this + 0x18) = param_2;
  *(float **)(this + 0x1c) = param_3;
  *(float *)(this + 0x20) = param_4;
  *(float *)(this + 0x24) = param_5;
  *(int *)(this + 0x2c) = param_6;
  *(int *)(this + 0x30) = param_12;
  *(float *)(this + 0x3c) = param_7;
  *(BotMemory **)(this + 0x4c) = param_10;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x28) = 0x3f800000;
  *(undefined4 *)(this + 0x34) = 0x3c23d70a;
  *(undefined4 *)(this + 0x38) = 0;
  this[0x58] = (BotMain)0x0;
  this[0x59] = (BotMain)0x0;
  this[0x5a] = (BotMain)0x0;
  this[0x5b] = (BotMain)0x0;
  this[0x5c] = (BotMain)0x0;
  this[0x5d] = (BotMain)0x0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  this[0x78] = (BotMain)0x0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(BotMoralAdmin **)(this + 0x80) = param_9;
  uVar3 = std::__default_alloc_template<true,0>::allocate(0xc);
  *(undefined4 *)(this + 0x84) = uVar3;
  *(undefined4 *)uVar3 = uVar3;
  *(int *)(*(int *)(this + 0x84) + 4) = *(int *)(this + 0x84);
  uVar3 = std::__simple_alloc<std::_List_node<unsigned_int>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)(this + 0x88) = uVar3;
  *(undefined4 *)uVar3 = uVar3;
  *(int *)(*(int *)(this + 0x88) + 4) = *(int *)(this + 0x88);
  *(PlanInterpreter **)(this + 0x94) = param_11;
  *(UrgencyGenerator **)(this + 0x98) = param_13;
  *(UrgencyGenerator ***)(this + 0x9c) = param_14;
  *(undefined4 *)(this + 0x90) = 0xffffffff;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  puVar4 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x18);
  *(undefined4 **)(this + 0xb0) = puVar4;
  *(undefined4 *)(this + 0xb4) = 0;
  *puVar4 = 0;
  *(undefined4 *)(*(int *)(this + 0xb0) + 4) = 0;
  *(int *)(*(int *)(this + 0xb0) + 8) = *(int *)(this + 0xb0);
  *(int *)(*(int *)(this + 0xb0) + 0xc) = *(int *)(this + 0xb0);
  *(undefined4 *)(this + 0xbc) = 0;
  puVar4 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x18);
  *(undefined4 **)(this + 0xbc) = puVar4;
  *(undefined4 *)(this + 0xc0) = 0;
  *puVar4 = 0;
  *(undefined4 *)(*(int *)(this + 0xbc) + 4) = 0;
  *(int *)(*(int *)(this + 0xbc) + 8) = *(int *)(this + 0xbc);
  *(int *)(*(int *)(this + 0xbc) + 0xc) = *(int *)(this + 0xbc);
  uVar3 = std::__default_alloc_template<true,0>::allocate(0xc);
  *(undefined4 *)(this + 0xcc) = uVar3;
  *(undefined4 *)uVar3 = uVar3;
  *(int *)(*(int *)(this + 0xcc) + 4) = *(int *)(this + 0xcc);
  uVar3 = std::
          __simple_alloc<std::_List_node<dice::bf::ai::Bot::SpottedObject*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0xd0) = uVar3;
  *(undefined4 *)uVar3 = uVar3;
  *(int *)(*(int *)(this + 0xd0) + 4) = *(int *)(this + 0xd0);
  *(undefined4 *)(this + 0xd4) = 0;
  puVar4 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x18);
  *(undefined4 **)(this + 0xd4) = puVar4;
  *(undefined4 *)(this + 0xd8) = 0;
  *puVar4 = 0;
  *(undefined4 *)(*(int *)(this + 0xd4) + 4) = 0;
  *(int *)(*(int *)(this + 0xd4) + 8) = *(int *)(this + 0xd4);
  *(int *)(*(int *)(this + 0xd4) + 0xc) = *(int *)(this + 0xd4);
  uVar3 = std::__default_alloc_template<true,0>::allocate(0x10);
  *(undefined4 *)(this + 0xe0) = uVar3;
  *(undefined4 *)uVar3 = uVar3;
  *(int *)(*(int *)(this + 0xe0) + 4) = *(int *)(this + 0xe0);
  uVar3 = std::__default_alloc_template<true,0>::allocate(0xc);
  *(undefined4 *)(this + 0xe8) = uVar3;
  *(undefined4 *)uVar3 = uVar3;
  *(int *)(*(int *)(this + 0xe8) + 4) = *(int *)(this + 0xe8);
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0xc12e8480;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  uVar3 = std::__default_alloc_template<true,0>::allocate(0x10);
  *(undefined4 *)(this + 0x11c) = uVar3;
  *(undefined4 *)uVar3 = uVar3;
  *(int *)(*(int *)(this + 0x11c) + 4) = *(int *)(this + 0x11c);
  *(undefined4 *)(this + 0x124) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 300) = 0;
  puVar4 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x18);
  *(undefined4 **)(this + 300) = puVar4;
  *(undefined4 *)(this + 0x130) = 0;
  *puVar4 = 0;
  *(undefined4 *)(*(int *)(this + 300) + 4) = 0;
  *(int *)(*(int *)(this + 300) + 8) = *(int *)(this + 300);
  *(int *)(*(int *)(this + 300) + 0xc) = *(int *)(this + 300);
  this_00 = operator_new(0x7c);
  FireCorrectionData::FireCorrectionData(this_00);
  if (this_00 == (FireCorrectionData *)0x0) {
    in_stack_fffffe60 = extraout_EDX;
    std::string::string(local_2c,"",local_12c);
    paVar14 = local_14c;
    puVar13 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar14);
    ref2::Debug::Debug(local_11c,4,local_13c,0,local_2c,puVar13,paVar14,in_stack_fffffe60);
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    pBVar15 = (BotOrder *)*piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if ((int)pBVar15 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
      in_stack_fffffe60 = pBVar15;
    }
    std::string::~string(local_2c);
  }
  *(FireCorrectionData **)(this + 0x138) = this_00;
  uVar3 = std::__simple_alloc<std::_List_node<unsigned_int>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)(this + 0x13c) = uVar3;
  *(undefined4 *)uVar3 = uVar3;
  *(int *)(*(int *)(this + 0x13c) + 4) = *(int *)(this + 0x13c);
  *(undefined4 *)(this + 0x140) = 0;
  pPVar5 = operator_new(0xc4);
  Path::Path(pPVar5);
  *(Path **)(this + 0x148) = pPVar5;
  pPVar5 = operator_new(0xc4);
  Path::Path(pPVar5);
  *(Path **)(this + 0x14c) = pPVar5;
  pPVar5 = operator_new(0xc4);
  Path::Path(pPVar5);
  *(Path **)(this + 0x150) = pPVar5;
  pPVar5 = operator_new(0xc4);
  Path::Path(pPVar5);
  *(Path **)(this + 0x154) = pPVar5;
  this[0x168] = (BotMain)0x1;
  *(undefined4 *)(this + 0x16c) = 0xbf800000;
  *(undefined4 *)(this + 0x170) = 0;
  *(undefined4 *)(this + 0x174) = 0;
  *(undefined4 *)(this + 0x178) = 0;
  *(undefined4 *)(this + 0x17c) = 0xfff0bdc0;
  *(undefined4 *)(this + 0x180) = 0xfff0bdc0;
  *(undefined4 *)(this + 0x184) = 0xffffffff;
  *(undefined4 *)(this + 0x188) = 0;
  puVar4 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x18);
  *(undefined4 **)(this + 0x188) = puVar4;
  *(undefined4 *)(this + 0x18c) = 0;
  *puVar4 = 0;
  *(undefined4 *)(*(int *)(this + 0x188) + 4) = 0;
  *(int *)(*(int *)(this + 0x188) + 8) = *(int *)(this + 0x188);
  *(int *)(*(int *)(this + 0x188) + 0xc) = *(int *)(this + 0x188);
  this[0x194] = (BotMain)0x0;
  *(undefined4 *)(this + 0x198) = 0xffffffff;
  *(undefined4 *)(this + 0x19c) = 0;
  *(undefined4 *)(this + 0x1a0) = 0;
  *(undefined4 *)(this + 0x1a4) = 0;
  *(undefined4 *)(this + 0x1a8) = 0x3f800000;
  *(undefined4 *)(this + 0x1ac) = 0x3f800000;
  uVar3 = std::__default_alloc_template<true,0>::allocate(0x14);
  *(undefined4 *)(this + 0x1b0) = uVar3;
  *(undefined4 *)uVar3 = uVar3;
  *(int *)(*(int *)(this + 0x1b0) + 4) = *(int *)(this + 0x1b0);
  *(undefined4 *)(this + 0x1bc) = 0xff7fffff;
  *(undefined4 *)(this + 0x1b4) = 0xffffffff;
  puVar4 = operator_new(8);
  *puVar4 = 0;
  puVar4[1] = 0;
  *(undefined4 **)(this + 0x1c0) = puVar4;
  lVar12 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  *(float *)(this + 0x1c4) = (float)lVar12;
  uVar3 = std::__simple_alloc<std::_List_node<unsigned_int>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)(this + 0x1c8) = uVar3;
  *(undefined4 *)uVar3 = uVar3;
  *(int *)(*(int *)(this + 0x1c8) + 4) = *(int *)(this + 0x1c8);
  this[0x1d4] = (BotMain)0x0;
  this[0x1d5] = (BotMain)0x0;
  this[0x1d6] = (BotMain)0x0;
  *(undefined4 *)(this + 0x1d8) = 0;
  *(undefined4 *)(this + 0x1d0) = 0xff7fffff;
  *(undefined4 *)(this + 0x1cc) = 1;
  *(undefined4 *)(this + 0x1dc) = 0;
  *(undefined4 *)(this + 0x1e0) = 0;
  *(undefined4 *)(this + 0x1e8) = 0xff7fffff;
  this[0x1ec] = (BotMain)0x0;
  *(undefined4 *)(this + 0x1e4) = 0xffffffff;
  *(undefined4 *)(this + 0x210) = 0xc2c80000;
  *(undefined4 *)(this + 0x218) = 0;
  *(undefined4 *)(this + 0x21c) = 0;
  *(undefined4 *)(this + 0x144) = *(undefined4 *)(this + 0x148);
  uVar8 = (uint)mu8NBehaviours;
  *(undefined4 *)(this + 0x214) = 0;
  pvVar6 = operator_new__(uVar8 << 2);
  if (pvVar6 == (void *)0x0) {
    in_stack_fffffe60 = (BotOrder *)0xff7fffff;
    std::string::string((string *)local_15c,"",local_14c);
    paVar14 = local_12c;
    puVar13 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar14);
    ref2::Debug::Debug(local_11c,4,(string *)local_13c,0,local_15c,puVar13,paVar14,in_stack_fffffe60
                      );
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string((string *)local_15c);
  }
  iVar11 = 0;
  if (mu8NBehaviours != 0) {
    do {
      *(undefined4 *)((int)pvVar6 + iVar11 * 4) = 0x3f800000;
      iVar11 = iVar11 + 1;
    } while (iVar11 < (int)(uint)mu8NBehaviours);
  }
  this[0x40] = (BotMain)0xff;
  *(void **)(this + 0x44) = pvVar6;
  pvVar7 = operator_new__((uint)mu8NBehaviours << 2);
  if (pvVar7 == (void *)0x0) {
    in_stack_fffffe60 = extraout_EDX_00;
    std::string::string((string *)local_15c,"",local_14c);
    paVar14 = local_12c;
    puVar13 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar14);
    ref2::Debug::Debug(local_11c,4,local_13c,0,local_15c,puVar13,paVar14,in_stack_fffffe60);
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string((string *)local_15c);
  }
  uVar8 = (uint)mu8NBehaviours;
  *(void **)(this + 0x60) = pvVar7;
  pvVar7 = operator_new__(uVar8 << 2);
  if (pvVar7 == (void *)0x0) {
    in_stack_fffffe60 = extraout_ECX;
    std::string::string((string *)local_15c,"",local_14c);
    paVar14 = local_12c;
    puVar13 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar14);
    ref2::Debug::Debug(local_11c,4,local_13c,0,local_15c,puVar13,paVar14,in_stack_fffffe60);
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string((string *)local_15c);
  }
  iVar11 = 0;
  *(void **)(this + 0x70) = pvVar7;
  if (mu8NBehaviours != 0) {
    do {
      *(undefined4 *)(*(int *)(this + 0x70) + iVar11 * 4) = 0;
      iVar11 = iVar11 + 1;
    } while (iVar11 < (int)(uint)mu8NBehaviours);
  }
  puVar4 = *(undefined4 **)(this + 0x4c);
  *puVar4 = 0xffffffff;
  puVar4[4] = 0;
  puVar4[5] = 0;
  pBVar15 = *(BotOrder **)(this + 0x80);
  if (pBVar15 != (BotOrder *)0x0) {
    BotMoralAdmin::moralUpdate(*(BotMoralAdmin **)(this + 0x80),this);
    in_stack_fffffe60 = pBVar15;
  }
  if (param_8 != (BotOrder *)0x0) {
    in_stack_fffffe60 = param_8;
    recieveOrder(this,param_8);
  }
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  if ((*(int *)(this + 0x80) != 0) && (param_8 != (BotOrder *)0x0)) {
    calculateMods(this);
  }
  pvVar7 = operator_new(0xec);
  *(undefined4 *)((int)pvVar7 + 0xdc) = 0;
  *(undefined4 *)((int)pvVar7 + 0xe0) = 0;
  *(undefined4 *)((int)pvVar7 + 0xe4) = 0;
  *(undefined4 *)((int)pvVar7 + 0xe8) = 0;
  uVar8 = 0;
  do {
    *(undefined4 *)((int)pvVar7 + uVar8 * 4) = 0;
    uVar8 = uVar8 + 1;
  } while (uVar8 < 0x37);
  if (pvVar7 == (void *)0x0) {
    in_stack_fffffe60 = extraout_EDX_01;
    std::string::string((string *)local_15c,"",local_14c);
    paVar14 = local_12c;
    puVar13 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar14);
    ref2::Debug::Debug(local_11c,4,local_13c,0,local_15c,puVar13,paVar14,in_stack_fffffe60);
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string((string *)local_15c);
  }
  *(void **)(this + 4) = pvVar7;
  uVar8 = 0;
  do {
    *(undefined4 *)((int)pvVar7 + uVar8 * 4) = 0;
    uVar8 = uVar8 + 1;
  } while (uVar8 < 0x37);
  iVar11 = *(int *)(this + 4);
  *(undefined4 *)(iVar11 + 0xe0) = *(undefined4 *)(iVar11 + 0xe0);
  *(uint *)(iVar11 + 0xdc) = *(uint *)(iVar11 + 0xdc) | 1;
  iVar11 = *(int *)(this + 4);
  *(undefined4 *)(iVar11 + 0xe0) = *(undefined4 *)(iVar11 + 0xe0);
  *(uint *)(iVar11 + 0xdc) = *(uint *)(iVar11 + 0xdc) | 2;
  iVar11 = *(int *)(this + 4);
  *(undefined4 *)(iVar11 + 0xe0) = *(undefined4 *)(iVar11 + 0xe0);
  *(uint *)(iVar11 + 0xdc) = *(uint *)(iVar11 + 0xdc) | 4;
  iVar11 = *(int *)(this + 4);
  *(undefined4 *)(iVar11 + 0xe0) = *(undefined4 *)(iVar11 + 0xe0);
  *(uint *)(iVar11 + 0xdc) = *(uint *)(iVar11 + 0xdc) | 8;
  iVar11 = *(int *)(this + 4);
  *(undefined4 *)(iVar11 + 0xe0) = *(undefined4 *)(iVar11 + 0xe0);
  *(uint *)(iVar11 + 0xdc) = *(uint *)(iVar11 + 0xdc) | 0x400;
  iVar11 = *(int *)(this + 4);
  *(undefined4 *)(iVar11 + 0xe0) = *(undefined4 *)(iVar11 + 0xe0);
  *(uint *)(iVar11 + 0xdc) = *(uint *)(iVar11 + 0xdc) | 0x10;
  iVar11 = *(int *)(this + 4);
  *(uint *)(iVar11 + 0xdc) = *(uint *)(iVar11 + 0xdc) | 0x20;
  *(undefined4 *)(iVar11 + 0xe0) = *(undefined4 *)(iVar11 + 0xe0);
  iVar11 = *(int *)(this + 4);
  *(undefined4 *)(iVar11 + 0xe0) = *(undefined4 *)(iVar11 + 0xe0);
  *(uint *)(iVar11 + 0xdc) = *(uint *)(iVar11 + 0xdc) | 0x100;
  iVar11 = *(int *)(this + 4);
  *(undefined4 *)(iVar11 + 0xe0) = *(undefined4 *)(iVar11 + 0xe0);
  *(uint *)(iVar11 + 0xdc) = *(uint *)(iVar11 + 0xdc) | 0x800000;
  iVar11 = *(int *)(this + 4);
  *(undefined4 *)(iVar11 + 0xe0) = *(undefined4 *)(iVar11 + 0xe0);
  *(uint *)(iVar11 + 0xdc) = *(uint *)(iVar11 + 0xdc) | 0x4000;
  iVar11 = *(int *)(this + 4);
  *(undefined4 *)(iVar11 + 0xe0) = *(undefined4 *)(iVar11 + 0xe0);
  *(uint *)(iVar11 + 0xdc) = *(uint *)(iVar11 + 0xdc) | 0x8000;
  iVar11 = *(int *)(this + 4);
  *(undefined4 *)(iVar11 + 0xe0) = *(undefined4 *)(iVar11 + 0xe0);
  *(uint *)(iVar11 + 0xdc) = *(uint *)(iVar11 + 0xdc) | 0x10000;
  iVar11 = *(int *)(this + 4);
  *(undefined4 *)(iVar11 + 0xe0) = *(undefined4 *)(iVar11 + 0xe0);
  *(uint *)(iVar11 + 0xdc) = *(uint *)(iVar11 + 0xdc) | 0x20000;
  iVar11 = *(int *)(this + 4);
  *(uint *)(iVar11 + 0xdc) = *(uint *)(iVar11 + 0xdc) | 0x40000;
  *(undefined4 *)(iVar11 + 0xe0) = *(undefined4 *)(iVar11 + 0xe0);
  iVar11 = *(int *)(this + 4);
  *(undefined4 *)(iVar11 + 0xe0) = *(undefined4 *)(iVar11 + 0xe0);
  *(uint *)(iVar11 + 0xdc) = *(uint *)(iVar11 + 0xdc) | 0x80000;
  iVar11 = *(int *)(this + 4);
  *(undefined4 *)(iVar11 + 0xe0) = *(undefined4 *)(iVar11 + 0xe0);
  *(uint *)(iVar11 + 0xdc) = *(uint *)(iVar11 + 0xdc) | 0x100000;
  iVar11 = *(int *)(this + 4);
  *(undefined4 *)(iVar11 + 0xe0) = *(undefined4 *)(iVar11 + 0xe0);
  *(uint *)(iVar11 + 0xdc) = *(uint *)(iVar11 + 0xdc) | 0x200000;
  iVar11 = *(int *)(this + 4);
  *(undefined4 *)(iVar11 + 0xe0) = *(undefined4 *)(iVar11 + 0xe0);
  *(uint *)(iVar11 + 0xdc) = *(uint *)(iVar11 + 0xdc) | 0x400000;
  iVar11 = *(int *)(this + 4);
  *(undefined4 *)(iVar11 + 0xe0) = *(undefined4 *)(iVar11 + 0xe0);
  *(uint *)(iVar11 + 0xdc) = *(uint *)(iVar11 + 0xdc) | 0x20000000;
  iVar11 = *(int *)(this + 4);
  *(undefined4 *)(iVar11 + 0xe0) = *(undefined4 *)(iVar11 + 0xe0);
  *(uint *)(iVar11 + 0xdc) = *(uint *)(iVar11 + 0xdc) | 0x10000000;
  iVar11 = *(int *)(this + 4);
  *(uint *)(iVar11 + 0xdc) = *(uint *)(iVar11 + 0xdc) | 0x400;
  *(undefined4 *)(iVar11 + 0xe0) = *(undefined4 *)(iVar11 + 0xe0);
  iVar11 = *(int *)(this + 4);
  *(undefined4 *)(iVar11 + 0xe0) = *(undefined4 *)(iVar11 + 0xe0);
  *(uint *)(iVar11 + 0xdc) = *(uint *)(iVar11 + 0xdc) | 0x1000000;
  *(AIPlayer **)(this + 0xa0) = param_1;
  pFVar9 = operator_new(0x1d4);
  ref2::Frustum::Frustum(pFVar9);
  if (pFVar9 == (Frustum *)0x0) {
    in_stack_fffffe60 = extraout_EDX_02;
    std::string::string((string *)local_15c,"",local_14c);
    paVar14 = local_12c;
    puVar13 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar14);
    ref2::Debug::Debug(local_11c,4,local_13c,0,local_15c,puVar13,paVar14,in_stack_fffffe60);
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string((string *)local_15c);
  }
  *(Frustum **)(this + 0xec) = pFVar9;
  pFVar9 = operator_new(0x1d4);
  ref2::Frustum::Frustum(pFVar9);
  if (pFVar9 == (Frustum *)0x0) {
    in_stack_fffffe60 = extraout_EDX_03;
    std::string::string((string *)local_15c,"",local_14c);
    paVar14 = local_12c;
    puVar13 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar14);
    ref2::Debug::Debug(local_11c,4,local_13c,0,local_15c,puVar13,paVar14,in_stack_fffffe60);
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string((string *)local_15c);
  }
  local_15c[0] = *(undefined4 *)(this + 0xbc);
  *(Frustum **)(this + 0xf0) = pFVar9;
  *(undefined4 *)(this + 200) = local_15c[0];
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  this_01 = operator_new(4);
  BAPContext::BAPContext(this_01);
  if (this_01 == (BAPContext *)0x0) {
    in_stack_fffffe60 = extraout_ECX_00;
    std::string::string((string *)local_15c,"",local_14c);
    paVar14 = local_12c;
    puVar13 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar14);
    ref2::Debug::Debug(local_11c,4,local_13c,0,local_15c,puVar13,paVar14,in_stack_fffffe60);
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string((string *)local_15c);
  }
  *(BAPContext **)(this + 8) = this_01;
  iVar11 = *(int *)(this + 0x100);
  if ((uint)(*(int *)(this + 0x108) - iVar11 >> 3) < 0x28) {
    iVar2 = *(int *)(this + 0x104);
    uVar10 = std::__default_alloc_template<true,0>::allocate(0x140);
    uVar8 = uVar10;
    std::__uninitialized_copy_aux<std::pair<float,unsigned_int>*,std::pair<float,unsigned_int>*>
              (iVar11,iVar2,uVar10,(uint)in_stack_fffffe60 & 0xffff0000);
    std::__destroy_aux<std::pair<float,unsigned_int>*>
              (*(undefined4 *)(this + 0x100),*(undefined4 *)(this + 0x104),uVar8 & 0xffff0000);
    std::__simple_alloc<std::pair<float,unsigned_int>,std::__default_alloc_template<true,0>>::
    deallocate(*(pair **)(this + 0x100),*(int *)(this + 0x108) - (int)*(pair **)(this + 0x100) >> 3)
    ;
    *(uint *)(this + 0x100) = uVar10;
    *(uint *)(this + 0x104) = uVar10 + (iVar2 - iVar11 >> 3) * 8;
    *(uint *)(this + 0x108) = uVar10 + 0x140;
  }
  iVar11 = 0;
  do {
    *(undefined4 *)(this + iVar11 * 4 + 0x1f0) = 0;
    iVar11 = iVar11 + 1;
  } while (iVar11 < 8);
  if (pvVar6 != (void *)0x0) {
    operator_delete__(pvVar6);
  }
  pvVar6 = *(void **)(this + 0x214);
  if ((uint)(*(int *)(this + 0x21c) - (int)pvVar6 >> 2) < 0x100) {
    iVar11 = *(int *)(this + 0x218);
    pvVar7 = (void *)std::__default_alloc_template<true,0>::allocate(0x400);
    memmove(pvVar7,pvVar6,iVar11 - (int)pvVar6);
    std::__simple_alloc<dice::bf::ai::IAIObject*,std::__default_alloc_template<true,0>>::deallocate
              (*(IAIObject ***)(this + 0x214),
               *(int *)(this + 0x21c) - (int)*(IAIObject ***)(this + 0x214) >> 2);
    *(void **)(this + 0x214) = pvVar7;
    *(void **)(this + 0x218) = (void *)((int)pvVar7 + (iVar11 - (int)pvVar6 >> 2) * 4);
    *(int *)(this + 0x21c) = (int)pvVar7 + 0x400;
  }
  return;
}

