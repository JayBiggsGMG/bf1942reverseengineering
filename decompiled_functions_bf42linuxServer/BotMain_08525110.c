// Original: BotMain
// Cleaned: BotMain
// Address: 0x08525110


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
  undefined4 uVar1;
  undefined4 *puVar2;
  FireCorrectionData *this_00;
  Path *pPVar3;
  void *pvVar4;
  void *pvVar5;
  uint uVar6;
  Frustum *pFVar7;
  BAPContext *this_01;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int iVar8;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  longdouble lVar9;
  undefined1 *puVar10;
  allocator *paVar11;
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
  uVar1 = std::__simple_alloc<std::_List_node<unsigned_int>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)(this + 0x84) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0x84) + 4) = *(int *)(this + 0x84);
  uVar1 = std::__simple_alloc<std::_List_node<unsigned_int>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)(this + 0x88) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0x88) + 4) = *(int *)(this + 0x88);
  *(PlanInterpreter **)(this + 0x94) = param_11;
  *(UrgencyGenerator **)(this + 0x98) = param_13;
  *(UrgencyGenerator ***)(this + 0x9c) = param_14;
  *(undefined4 *)(this + 0x90) = 0xffffffff;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,std::_Rb_tree_iterator<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>&,std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>*>>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0xb0) = puVar2;
  *(undefined4 *)(this + 0xb4) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 0xb0) + 4) = 0;
  *(int *)(*(int *)(this + 0xb0) + 8) = *(int *)(this + 0xb0);
  *(int *)(*(int *)(this + 0xb0) + 0xc) = *(int *)(this + 0xb0);
  *(undefined4 *)(this + 0xbc) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<float_const,dice::bf::ai::BotMain::VisionMemoryObject*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0xbc) = puVar2;
  *(undefined4 *)(this + 0xc0) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 0xbc) + 4) = 0;
  *(int *)(*(int *)(this + 0xbc) + 8) = *(int *)(this + 0xbc);
  *(int *)(*(int *)(this + 0xbc) + 0xc) = *(int *)(this + 0xbc);
  uVar1 = std::
          __simple_alloc<std::_List_node<dice::bf::ai::Bot::SpottedObject*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0xcc) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0xcc) + 4) = *(int *)(this + 0xcc);
  uVar1 = std::
          __simple_alloc<std::_List_node<dice::bf::ai::Bot::SpottedObject*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0xd0) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0xd0) + 4) = *(int *)(this + 0xd0);
  *(undefined4 *)(this + 0xd4) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,std::_List_iterator<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>&,std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>*>>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0xd4) = puVar2;
  *(undefined4 *)(this + 0xd8) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 0xd4) + 4) = 0;
  *(int *)(*(int *)(this + 0xd4) + 8) = *(int *)(this + 0xd4);
  *(int *)(*(int *)(this + 0xd4) + 0xc) = *(int *)(this + 0xd4);
  uVar1 = std::
          __simple_alloc<std::_List_node<std::pair<float,dice::bf::ai::Bot::SoundEmittingObject*>>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0xe0) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0xe0) + 4) = *(int *)(this + 0xe0);
  uVar1 = std::
          __simple_alloc<std::_List_node<dice::bf::ai::Bot::SoundEmittingObject*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0xe8) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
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
  uVar1 = std::
          __simple_alloc<std::_List_node<std::pair<dice::bf::ai::FireObject*,unsigned_int>>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x11c) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0x11c) + 4) = *(int *)(this + 0x11c);
  *(undefined4 *)(this + 0x124) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 300) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::bf::ai::FireObject*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 300) = puVar2;
  *(undefined4 *)(this + 0x130) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 300) + 4) = 0;
  *(int *)(*(int *)(this + 300) + 8) = *(int *)(this + 300);
  *(int *)(*(int *)(this + 300) + 0xc) = *(int *)(this + 300);
  this_00 = operator_new(0x7c);
  FireCorrectionData::FireCorrectionData(this_00);
  if (this_00 == (FireCorrectionData *)0x0) {
    uVar1 = extraout_ECX;
    std::string::string(local_2c,"",local_12c);
    paVar11 = local_14c;
    puVar10 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar11);
    ref2::Debug::Debug(local_11c,4,(string *)local_13c,0,local_2c,puVar10,paVar11,uVar1);
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_2c);
  }
  *(FireCorrectionData **)(this + 0x138) = this_00;
  uVar1 = std::__simple_alloc<std::_List_node<unsigned_int>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)(this + 0x13c) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0x13c) + 4) = *(int *)(this + 0x13c);
  *(undefined4 *)(this + 0x140) = 0;
  pPVar3 = operator_new(0xc4);
  Path::Path(pPVar3);
  *(Path **)(this + 0x148) = pPVar3;
  pPVar3 = operator_new(0xc4);
  Path::Path(pPVar3);
  *(Path **)(this + 0x14c) = pPVar3;
  pPVar3 = operator_new(0xc4);
  Path::Path(pPVar3);
  *(Path **)(this + 0x150) = pPVar3;
  pPVar3 = operator_new(0xc4);
  Path::Path(pPVar3);
  *(Path **)(this + 0x154) = pPVar3;
  this[0x168] = (BotMain)0x1;
  *(undefined4 *)(this + 0x16c) = 0xbf800000;
  *(undefined4 *)(this + 0x170) = 0;
  *(undefined4 *)(this + 0x174) = 0;
  *(undefined4 *)(this + 0x178) = 0;
  *(undefined4 *)(this + 0x17c) = 0xfff0bdc0;
  *(undefined4 *)(this + 0x180) = 0xfff0bdc0;
  *(undefined4 *)(this + 0x184) = 0xffffffff;
  *(undefined4 *)(this + 0x188) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::bf::ai::BotMain::PotentialObstacle*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x188) = puVar2;
  *(undefined4 *)(this + 0x18c) = 0;
  *puVar2 = 0;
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
  uVar1 = std::
          __simple_alloc<std::_List_node<dice::ref2::Pos3>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)(this + 0x1b0) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0x1b0) + 4) = *(int *)(this + 0x1b0);
  *(undefined4 *)(this + 0x1bc) = 0xff7fffff;
  *(undefined4 *)(this + 0x1b4) = 0xffffffff;
  puVar2 = operator_new(8);
  *puVar2 = 0;
  puVar2[1] = 0;
  *(undefined4 **)(this + 0x1c0) = puVar2;
  lVar9 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  *(float *)(this + 0x1c4) = (float)lVar9;
  uVar1 = std::__simple_alloc<std::_List_node<unsigned_int>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)(this + 0x1c8) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0x1c8) + 4) = *(int *)(this + 0x1c8);
  this[0x1d4] = (BotMain)0x0;
  this[0x1d5] = (BotMain)0x0;
  this[0x1d6] = (BotMain)0x0;
  *(undefined4 *)(this + 0x1cc) = 1;
  *(undefined4 *)(this + 0x1d0) = 0xff7fffff;
  *(undefined4 *)(this + 0x1d8) = 0;
  *(undefined4 *)(this + 0x1dc) = 0;
  *(undefined4 *)(this + 0x1e0) = 0;
  this[0x1ec] = (BotMain)0x0;
  *(undefined4 *)(this + 0x1e4) = 0xffffffff;
  *(undefined4 *)(this + 0x1e8) = 0xff7fffff;
  *(undefined4 *)(this + 0x210) = 0xc2c80000;
  *(undefined4 *)(this + 0x218) = 0;
  *(undefined4 *)(this + 0x21c) = 0;
  *(undefined4 *)(this + 0x144) = *(undefined4 *)(this + 0x148);
  uVar6 = (uint)mu8NBehaviours;
  *(undefined4 *)(this + 0x214) = 0;
  pvVar4 = operator_new__(uVar6 << 2);
  if (pvVar4 == (void *)0x0) {
    std::string::string((string *)local_15c,"",local_14c);
    paVar11 = local_12c;
    puVar10 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar11);
    ref2::Debug::Debug(local_11c,4,(string *)local_13c,0,local_15c,puVar10,paVar11,this_00);
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string((string *)local_15c);
  }
  iVar8 = 0;
  if (mu8NBehaviours != 0) {
    do {
      *(undefined4 *)((int)pvVar4 + iVar8 * 4) = 0x3f800000;
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)(uint)mu8NBehaviours);
  }
  this[0x40] = (BotMain)0xff;
  *(void **)(this + 0x44) = pvVar4;
  pvVar5 = operator_new__((uint)mu8NBehaviours << 2);
  if (pvVar5 == (void *)0x0) {
    uVar1 = extraout_EDX;
    std::string::string((string *)local_15c,"",local_14c);
    paVar11 = local_12c;
    puVar10 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar11);
    ref2::Debug::Debug(local_11c,4,(string *)local_13c,0,local_15c,puVar10,paVar11,uVar1);
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string((string *)local_15c);
  }
  uVar6 = (uint)mu8NBehaviours;
  *(void **)(this + 0x60) = pvVar5;
  pvVar5 = operator_new__(uVar6 << 2);
  if (pvVar5 == (void *)0x0) {
    uVar1 = extraout_ECX_00;
    std::string::string((string *)local_15c,"",local_14c);
    paVar11 = local_12c;
    puVar10 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar11);
    ref2::Debug::Debug(local_11c,4,(string *)local_13c,0,local_15c,puVar10,paVar11,uVar1);
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string((string *)local_15c);
  }
  iVar8 = 0;
  *(void **)(this + 0x70) = pvVar5;
  if (mu8NBehaviours != 0) {
    do {
      *(undefined4 *)(*(int *)(this + 0x70) + iVar8 * 4) = 0;
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)(uint)mu8NBehaviours);
  }
  puVar2 = *(undefined4 **)(this + 0x4c);
  *puVar2 = 0xffffffff;
  puVar2[4] = 0;
  puVar2[5] = 0;
  if (*(int *)(this + 0x80) != 0) {
    BotMoralAdmin::moralUpdate(*(BotMoralAdmin **)(this + 0x80),this);
  }
  if (param_8 != (BotOrder *)0x0) {
    recieveOrder(this,param_8);
  }
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  if ((*(int *)(this + 0x80) != 0) && (param_8 != (BotOrder *)0x0)) {
    calculateMods(this);
  }
  pvVar5 = operator_new(0xec);
  *(undefined4 *)((int)pvVar5 + 0xdc) = 0;
  *(undefined4 *)((int)pvVar5 + 0xe0) = 0;
  *(undefined4 *)((int)pvVar5 + 0xe4) = 0;
  *(undefined4 *)((int)pvVar5 + 0xe8) = 0;
  uVar6 = 0;
  do {
    *(undefined4 *)((int)pvVar5 + uVar6 * 4) = 0;
    uVar6 = uVar6 + 1;
  } while (uVar6 < 0x37);
  if (pvVar5 == (void *)0x0) {
    uVar1 = extraout_EDX_00;
    std::string::string((string *)local_15c,"",local_14c);
    paVar11 = local_12c;
    puVar10 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar11);
    ref2::Debug::Debug(local_11c,4,(string *)local_13c,0,local_15c,puVar10,paVar11,uVar1);
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string((string *)local_15c);
  }
  *(void **)(this + 4) = pvVar5;
  uVar6 = 0;
  do {
    *(undefined4 *)((int)pvVar5 + uVar6 * 4) = 0;
    uVar6 = uVar6 + 1;
  } while (uVar6 < 0x37);
  iVar8 = *(int *)(this + 4);
  *(undefined4 *)(iVar8 + 0xe0) = *(undefined4 *)(iVar8 + 0xe0);
  *(uint *)(iVar8 + 0xdc) = *(uint *)(iVar8 + 0xdc) | 1;
  iVar8 = *(int *)(this + 4);
  *(undefined4 *)(iVar8 + 0xe0) = *(undefined4 *)(iVar8 + 0xe0);
  *(uint *)(iVar8 + 0xdc) = *(uint *)(iVar8 + 0xdc) | 2;
  iVar8 = *(int *)(this + 4);
  *(undefined4 *)(iVar8 + 0xe0) = *(undefined4 *)(iVar8 + 0xe0);
  *(uint *)(iVar8 + 0xdc) = *(uint *)(iVar8 + 0xdc) | 4;
  iVar8 = *(int *)(this + 4);
  *(undefined4 *)(iVar8 + 0xe0) = *(undefined4 *)(iVar8 + 0xe0);
  *(uint *)(iVar8 + 0xdc) = *(uint *)(iVar8 + 0xdc) | 8;
  iVar8 = *(int *)(this + 4);
  *(undefined4 *)(iVar8 + 0xe0) = *(undefined4 *)(iVar8 + 0xe0);
  *(uint *)(iVar8 + 0xdc) = *(uint *)(iVar8 + 0xdc) | 0x400;
  iVar8 = *(int *)(this + 4);
  *(undefined4 *)(iVar8 + 0xe0) = *(undefined4 *)(iVar8 + 0xe0);
  *(uint *)(iVar8 + 0xdc) = *(uint *)(iVar8 + 0xdc) | 0x10;
  iVar8 = *(int *)(this + 4);
  *(uint *)(iVar8 + 0xdc) = *(uint *)(iVar8 + 0xdc) | 0x20;
  *(undefined4 *)(iVar8 + 0xe0) = *(undefined4 *)(iVar8 + 0xe0);
  iVar8 = *(int *)(this + 4);
  *(undefined4 *)(iVar8 + 0xe0) = *(undefined4 *)(iVar8 + 0xe0);
  *(uint *)(iVar8 + 0xdc) = *(uint *)(iVar8 + 0xdc) | 0x100;
  iVar8 = *(int *)(this + 4);
  *(undefined4 *)(iVar8 + 0xe0) = *(undefined4 *)(iVar8 + 0xe0);
  *(uint *)(iVar8 + 0xdc) = *(uint *)(iVar8 + 0xdc) | 0x800000;
  iVar8 = *(int *)(this + 4);
  *(undefined4 *)(iVar8 + 0xe0) = *(undefined4 *)(iVar8 + 0xe0);
  *(uint *)(iVar8 + 0xdc) = *(uint *)(iVar8 + 0xdc) | 0x4000;
  iVar8 = *(int *)(this + 4);
  *(undefined4 *)(iVar8 + 0xe0) = *(undefined4 *)(iVar8 + 0xe0);
  *(uint *)(iVar8 + 0xdc) = *(uint *)(iVar8 + 0xdc) | 0x8000;
  iVar8 = *(int *)(this + 4);
  *(undefined4 *)(iVar8 + 0xe0) = *(undefined4 *)(iVar8 + 0xe0);
  *(uint *)(iVar8 + 0xdc) = *(uint *)(iVar8 + 0xdc) | 0x10000;
  iVar8 = *(int *)(this + 4);
  *(undefined4 *)(iVar8 + 0xe0) = *(undefined4 *)(iVar8 + 0xe0);
  *(uint *)(iVar8 + 0xdc) = *(uint *)(iVar8 + 0xdc) | 0x20000;
  iVar8 = *(int *)(this + 4);
  *(uint *)(iVar8 + 0xdc) = *(uint *)(iVar8 + 0xdc) | 0x40000;
  *(undefined4 *)(iVar8 + 0xe0) = *(undefined4 *)(iVar8 + 0xe0);
  iVar8 = *(int *)(this + 4);
  *(undefined4 *)(iVar8 + 0xe0) = *(undefined4 *)(iVar8 + 0xe0);
  *(uint *)(iVar8 + 0xdc) = *(uint *)(iVar8 + 0xdc) | 0x80000;
  iVar8 = *(int *)(this + 4);
  *(undefined4 *)(iVar8 + 0xe0) = *(undefined4 *)(iVar8 + 0xe0);
  *(uint *)(iVar8 + 0xdc) = *(uint *)(iVar8 + 0xdc) | 0x100000;
  iVar8 = *(int *)(this + 4);
  *(undefined4 *)(iVar8 + 0xe0) = *(undefined4 *)(iVar8 + 0xe0);
  *(uint *)(iVar8 + 0xdc) = *(uint *)(iVar8 + 0xdc) | 0x200000;
  iVar8 = *(int *)(this + 4);
  *(undefined4 *)(iVar8 + 0xe0) = *(undefined4 *)(iVar8 + 0xe0);
  *(uint *)(iVar8 + 0xdc) = *(uint *)(iVar8 + 0xdc) | 0x400000;
  iVar8 = *(int *)(this + 4);
  *(undefined4 *)(iVar8 + 0xe0) = *(undefined4 *)(iVar8 + 0xe0);
  *(uint *)(iVar8 + 0xdc) = *(uint *)(iVar8 + 0xdc) | 0x20000000;
  iVar8 = *(int *)(this + 4);
  *(undefined4 *)(iVar8 + 0xe0) = *(undefined4 *)(iVar8 + 0xe0);
  *(uint *)(iVar8 + 0xdc) = *(uint *)(iVar8 + 0xdc) | 0x10000000;
  iVar8 = *(int *)(this + 4);
  *(uint *)(iVar8 + 0xdc) = *(uint *)(iVar8 + 0xdc) | 0x400;
  *(undefined4 *)(iVar8 + 0xe0) = *(undefined4 *)(iVar8 + 0xe0);
  iVar8 = *(int *)(this + 4);
  *(undefined4 *)(iVar8 + 0xe0) = *(undefined4 *)(iVar8 + 0xe0);
  *(uint *)(iVar8 + 0xdc) = *(uint *)(iVar8 + 0xdc) | 0x1000000;
  *(AIPlayer **)(this + 0xa0) = param_1;
  pFVar7 = operator_new(0x1d4);
  ref2::Frustum::Frustum(pFVar7);
  if (pFVar7 == (Frustum *)0x0) {
    uVar1 = extraout_EDX_01;
    std::string::string((string *)local_15c,"",local_14c);
    paVar11 = local_12c;
    puVar10 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar11);
    ref2::Debug::Debug(local_11c,4,(string *)local_13c,0,local_15c,puVar10,paVar11,uVar1);
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string((string *)local_15c);
  }
  *(Frustum **)(this + 0xec) = pFVar7;
  pFVar7 = operator_new(0x1d4);
  ref2::Frustum::Frustum(pFVar7);
  if (pFVar7 == (Frustum *)0x0) {
    uVar1 = extraout_EDX_02;
    std::string::string((string *)local_15c,"",local_14c);
    paVar11 = local_12c;
    puVar10 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar11);
    ref2::Debug::Debug(local_11c,4,(string *)local_13c,0,local_15c,puVar10,paVar11,uVar1);
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string((string *)local_15c);
  }
  local_15c[0] = *(undefined4 *)(this + 0xbc);
  *(Frustum **)(this + 0xf0) = pFVar7;
  *(undefined4 *)(this + 200) = local_15c[0];
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  this_01 = operator_new(4);
  BAPContext::BAPContext(this_01);
  if (this_01 == (BAPContext *)0x0) {
    uVar1 = extraout_ECX_01;
    std::string::string((string *)local_15c,"",local_14c);
    paVar11 = local_12c;
    puVar10 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar11);
    ref2::Debug::Debug(local_11c,4,(string *)local_13c,0,local_15c,puVar10,paVar11,uVar1);
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string((string *)local_15c);
  }
  *(BAPContext **)(this + 8) = this_01;
  std::vector<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>>::reserve
            ((vector<std::pair<float,unsigned_int>,std::allocator<std::pair<float,unsigned_int>>> *)
             (this + 0x100),0x28);
  iVar8 = 0;
  do {
    *(undefined4 *)(this + iVar8 * 4 + 0x1f0) = 0;
    iVar8 = iVar8 + 1;
  } while (iVar8 < 8);
  if (pvVar4 != (void *)0x0) {
    operator_delete__(pvVar4);
  }
  std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::reserve
            ((vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>> *)
             (this + 0x214),0x100);
  return;
}

