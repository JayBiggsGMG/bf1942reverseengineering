// Original: BBScout
// Cleaned: BBScout
// Address: 0x0857F570


/* dice::bf::ai::BBScout::BBScout(unsigned char, unsigned char, dice::bf::ai::PlanGenerator*,
   std::list<unsigned char, std::allocator<unsigned char> >, dice::bf::ai::UrgeCurve*, float*) */

void __thiscall
dice::bf::ai::BBScout::BBScout
          (BBScout *this,BBScout param_1,BBScout param_2,undefined4 param_3,int *param_5,
          UrgeCurve *param_6,float *param_7)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  InformationDummy *this_00;
  undefined4 uVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined1 *puVar7;
  allocator *paVar8;
  ushort local_17e;
  string local_17c [16];
  allocator local_16c [16];
  int local_15c [4];
  Debug local_14c [16];
  ostream local_13c [224];
  int *local_5c [4];
  int *local_4c [4];
  Pos3 local_3c [16];
  int *local_2c;
  
  iVar2 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  BotBehaviour::BotBehaviour((BotBehaviour *)this,param_7,param_6,iVar2);
  *(undefined ***)this = &PTR__BBScout_0870d8e8;
  local_4c[0] = (int *)*param_5;
  local_2c = (int *)*local_4c[0];
  if (local_2c != local_4c[0]) {
    do {
      local_17e = (ushort)*(byte *)(local_2c + 2);
      local_5c[0] = *(int **)(this + 0x10);
      piVar3 = (int *)std::list<unsigned_short,std::allocator<unsigned_short>>::_M_create_node
                                ((list<unsigned_short,std::allocator<unsigned_short>> *)
                                 (this + 0x10),&local_17e);
      *piVar3 = (int)local_5c[0];
      piVar3[1] = *(int *)((int)local_5c[0] + 4);
      **(int **)((int)local_5c[0] + 4) = (int)piVar3;
      *(int **)((int)local_5c[0] + 4) = piVar3;
      local_5c[0] = local_2c;
      local_2c = (int *)*local_2c;
      local_4c[0] = (int *)*param_5;
    } while (local_2c != local_4c[0]);
  }
  this[4] = param_1;
  *(undefined4 *)(this + 0xc) = param_3;
  this[5] = param_2;
  iVar2 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  pvVar4 = operator_new__(iVar2 << 2);
  if (pvVar4 == (void *)0x0) {
    uVar6 = extraout_ECX;
    std::string::string((string *)local_5c,"",(allocator *)local_4c);
    paVar8 = local_16c;
    puVar7 = &DAT_08663f96;
    std::string::string((string *)local_15c,"",paVar8);
    ref2::Debug::Debug(local_14c,4,local_15c,0,(string *)local_5c,puVar7,paVar8,uVar6);
    std::operator<<(local_13c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_14c);
    std::string::_Rep::_M_dispose((allocator *)(local_15c[0] + -0xc));
    std::string::~string((string *)local_5c);
  }
  piVar3 = IAISettings::instance;
  *(void **)(this + 8) = pvVar4;
  iVar2 = (**(code **)(*piVar3 + 8))(piVar3);
  pvVar4 = operator_new__(iVar2 << 2);
  if (pvVar4 == (void *)0x0) {
    uVar6 = extraout_ECX_00;
    std::string::string(local_17c,"",local_16c);
    paVar8 = (allocator *)local_5c;
    puVar7 = &DAT_08663f96;
    std::string::string((string *)local_15c,"",paVar8);
    ref2::Debug::Debug(local_14c,4,local_15c,0,local_17c,puVar7,paVar8,uVar6);
    std::operator<<(local_13c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_14c);
    std::string::_Rep::_M_dispose((allocator *)(local_15c[0] + -0xc));
    std::string::~string(local_17c);
  }
  piVar3 = IAISettings::instance;
  *(void **)(this + 0x2c) = pvVar4;
  iVar2 = (**(code **)(*piVar3 + 8))(piVar3);
  pvVar4 = operator_new__(iVar2 << 2);
  if (pvVar4 == (void *)0x0) {
    uVar6 = extraout_ECX_01;
    std::string::string(local_17c,"",local_16c);
    paVar8 = (allocator *)local_5c;
    puVar7 = &DAT_08663f96;
    std::string::string((string *)local_15c,"",paVar8);
    ref2::Debug::Debug(local_14c,4,local_15c,0,local_17c,puVar7,paVar8,uVar6);
    std::operator<<(local_13c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_14c);
    std::string::_Rep::_M_dispose((allocator *)(local_15c[0] + -0xc));
    std::string::~string(local_17c);
  }
  piVar3 = IAISettings::instance;
  *(void **)(this + 0x30) = pvVar4;
  iVar2 = (**(code **)(*piVar3 + 8))(piVar3);
  pvVar4 = operator_new__(iVar2 << 2);
  if (pvVar4 == (void *)0x0) {
    uVar6 = extraout_ECX_02;
    std::string::string(local_17c,"",local_16c);
    paVar8 = (allocator *)local_5c;
    puVar7 = &DAT_08663f96;
    std::string::string((string *)local_15c,"",paVar8);
    ref2::Debug::Debug(local_14c,4,local_15c,0,local_17c,puVar7,paVar8,uVar6);
    std::operator<<(local_13c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_14c);
    std::string::_Rep::_M_dispose((allocator *)(local_15c[0] + -0xc));
    std::string::~string(local_17c);
  }
  piVar3 = IAISettings::instance;
  *(void **)(this + 0x28) = pvVar4;
  iVar2 = (**(code **)(*piVar3 + 8))(piVar3);
  pvVar4 = operator_new__(iVar2 << 2);
  if (pvVar4 == (void *)0x0) {
    uVar6 = extraout_ECX_03;
    std::string::string(local_17c,"",local_16c);
    paVar8 = (allocator *)local_5c;
    puVar7 = &DAT_08663f96;
    std::string::string((string *)local_15c,"",paVar8);
    ref2::Debug::Debug(local_14c,4,local_15c,0,local_17c,puVar7,paVar8,uVar6);
    std::operator<<(local_13c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_14c);
    std::string::_Rep::_M_dispose((allocator *)(local_15c[0] + -0xc));
    std::string::~string(local_17c);
  }
  piVar3 = IAISettings::instance;
  *(void **)(this + 0x34) = pvVar4;
  iVar2 = (**(code **)(*piVar3 + 8))(piVar3);
  pvVar4 = operator_new__(iVar2 << 2);
  if (pvVar4 == (void *)0x0) {
    uVar6 = extraout_ECX_04;
    std::string::string(local_17c,"",local_16c);
    paVar8 = (allocator *)local_5c;
    puVar7 = &DAT_08663f96;
    std::string::string((string *)local_15c,"",paVar8);
    ref2::Debug::Debug(local_14c,4,local_15c,0,local_17c,puVar7,paVar8,uVar6);
    std::operator<<(local_13c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_14c);
    std::string::_Rep::_M_dispose((allocator *)(local_15c[0] + -0xc));
    std::string::~string(local_17c);
  }
  iVar2 = 0;
  *(void **)(this + 0x38) = pvVar4;
  while( true ) {
    iVar5 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
    puVar1 = informationManager;
    if (iVar5 <= iVar2) break;
    iVar5 = *(int *)(this + 8);
    this_00 = operator_new(0x94);
    InformationDummy::InformationDummy(this_00,local_3c,0,0);
    if (this_00 == (InformationDummy *)0x0) {
      uVar6 = extraout_ECX_05;
      std::string::string(local_17c,"",local_16c);
      paVar8 = (allocator *)local_5c;
      puVar7 = &DAT_08663f96;
      std::string::string((string *)local_15c,"",paVar8);
      ref2::Debug::Debug(local_14c,4,local_15c,0,local_17c,puVar7,paVar8,uVar6);
      std::operator<<(local_13c,"AI::Allocation failed");
      ref2::Debug::~Debug(local_14c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c[0] + -0xc));
      std::string::~string(local_17c);
    }
    uVar6 = ref2::SpHandlePool<dice::bf::ai::Information,65535>::allocateHandle
                      ((SpHandlePool<dice::bf::ai::Information,65535> *)*puVar1,
                       (Information *)this_00);
    *(undefined4 *)(iVar5 + iVar2 * 4) = uVar6;
    *(undefined4 *)(*(int *)(this + 0x2c) + iVar2 * 4) = 0;
    *(undefined4 *)(*(int *)(this + 0x30) + iVar2 * 4) = 0;
    *(undefined4 *)(*(int *)(this + 0x14) + iVar2 * 4) = 0;
    *(undefined4 *)(*(int *)(this + 0x28) + iVar2 * 4) = 0x42c80000;
    iVar5 = *(int *)(this + 0x34);
    pvVar4 = operator_new__(0x20);
    if (pvVar4 == (void *)0x0) {
      uVar6 = extraout_ECX_06;
      std::string::string(local_17c,"",local_16c);
      paVar8 = (allocator *)local_5c;
      puVar7 = &DAT_08663f96;
      std::string::string((string *)local_15c,"",paVar8);
      ref2::Debug::Debug(local_14c,4,local_15c,0,local_17c,puVar7,paVar8,uVar6);
      std::operator<<(local_13c,"AI::Allocation failed");
      ref2::Debug::~Debug(local_14c);
      std::string::_Rep::_M_dispose((allocator *)(local_15c[0] + -0xc));
      std::string::~string(local_17c);
    }
    *(void **)(iVar5 + iVar2 * 4) = pvVar4;
    iVar5 = 0;
    do {
      *(undefined4 *)(*(int *)(*(int *)(this + 0x34) + iVar2 * 4) + iVar5 * 4) = 0x42c80000;
      iVar5 = iVar5 + 1;
    } while (iVar5 < 8);
    *(undefined4 *)(*(int *)(this + 0x38) + iVar2 * 4) = 0xffffffff;
    iVar2 = iVar2 + 1;
  }
  return;
}

