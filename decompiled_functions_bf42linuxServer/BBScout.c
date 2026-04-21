// Original: BBScout
// Cleaned: BBScout
// Address: 0x0857EDF0


/* dice::bf::ai::BBScout::BBScout(unsigned char, unsigned char, dice::bf::ai::PlanGenerator*,
   std::list<unsigned char, std::allocator<unsigned char> >, dice::bf::ai::UrgeCurve*, float*) */

void __thiscall
dice::bf::ai::BBScout::BBScout
          (BBScout *this,BBScout param_1,BBScout param_2,undefined4 param_3,int *param_5,
          UrgeCurve *param_6,float *param_7)

{
  undefined4 *puVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  string *this_00;
  void *pvVar5;
  int iVar6;
  InformationDummy *this_01;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  allocator *paVar10;
  undefined4 uVar11;
  string local_17c [16];
  allocator local_16c [16];
  Debug local_15c [16];
  ostream local_14c [224];
  int *local_6c [4];
  int local_5c [4];
  int *local_4c [4];
  Pos3 local_3c [16];
  int *local_2c;
  
  iVar3 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  BotBehaviour::BotBehaviour((BotBehaviour *)this,param_7,param_6,iVar3);
  *(undefined ***)this = &PTR__BBScout_0870d8e8;
  local_4c[0] = (int *)*param_5;
  local_2c = (int *)*local_4c[0];
  if (local_2c != local_4c[0]) {
    do {
      bVar2 = *(byte *)(local_2c + 2);
      local_5c[0] = *(int *)(this + 0x10);
      piVar4 = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
      if (piVar4 != (int *)0xfffffff8) {
        *(ushort *)(piVar4 + 2) = (ushort)bVar2;
      }
      *piVar4 = local_5c[0];
      piVar4[1] = *(int *)(local_5c[0] + 4);
      **(int **)(local_5c[0] + 4) = (int)piVar4;
      *(int **)(local_5c[0] + 4) = piVar4;
      local_6c[0] = local_2c;
      local_2c = (int *)*local_2c;
      local_4c[0] = (int *)*param_5;
    } while (local_2c != local_4c[0]);
  }
  this[4] = param_1;
  *(undefined4 *)(this + 0xc) = param_3;
  this[5] = param_2;
  iVar3 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  this_00 = operator_new__(iVar3 << 2);
  if (this_00 == (string *)0x0) {
    uVar11 = extraout_EDX;
    std::string::string((string *)local_6c,"",(allocator *)local_5c);
    paVar10 = local_16c;
    puVar9 = &DAT_08663f96;
    std::string::string((string *)local_4c,"",paVar10);
    ref2::Debug::Debug(local_15c,4,(string *)local_4c,0,(string *)local_6c,puVar9,paVar10,uVar11);
    std::operator<<(local_14c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_15c);
    LOCK();
    piVar4 = local_4c[0] + -1;
    iVar3 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -3));
    }
    std::string::~string((string *)local_6c);
  }
  *(string **)(this + 8) = this_00;
  iVar3 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  pvVar5 = operator_new__(iVar3 << 2);
  if (pvVar5 == (void *)0x0) {
    this_00 = local_17c;
    uVar11 = extraout_EDX_00;
    std::string::string(this_00,"",local_16c);
    paVar10 = (allocator *)local_5c;
    puVar9 = &DAT_08663f96;
    std::string::string((string *)local_6c,"",paVar10);
    ref2::Debug::Debug(local_15c,4,(string *)local_6c,0,this_00,puVar9,paVar10,uVar11);
    std::operator<<(local_14c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_15c);
    std::string::_Rep::_M_dispose((allocator *)(local_6c[0] + -3));
    std::string::~string(this_00);
  }
  piVar4 = IAISettings::instance;
  *(void **)(this + 0x2c) = pvVar5;
  iVar3 = (**(code **)(*piVar4 + 8))(piVar4);
  pvVar5 = operator_new__(iVar3 << 2);
  if (pvVar5 == (void *)0x0) {
    this_00 = local_17c;
    uVar11 = extraout_ECX;
    std::string::string(this_00,"",local_16c);
    paVar10 = (allocator *)local_5c;
    puVar9 = &DAT_08663f96;
    std::string::string((string *)local_6c,"",paVar10);
    ref2::Debug::Debug(local_15c,4,(string *)local_6c,0,this_00,puVar9,paVar10,uVar11);
    std::operator<<(local_14c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_15c);
    std::string::_Rep::_M_dispose((allocator *)(local_6c[0] + -3));
    std::string::~string(this_00);
  }
  piVar4 = IAISettings::instance;
  *(void **)(this + 0x30) = pvVar5;
  iVar3 = (**(code **)(*piVar4 + 8))(piVar4);
  pvVar5 = operator_new__(iVar3 << 2);
  if (pvVar5 == (void *)0x0) {
    std::string::string(local_17c,"",local_16c);
    paVar10 = (allocator *)local_5c;
    puVar9 = &DAT_08663f96;
    std::string::string((string *)local_6c,"",paVar10);
    ref2::Debug::Debug(local_15c,4,(string *)local_6c,0,local_17c,puVar9,paVar10,this_00);
    std::operator<<(local_14c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_15c);
    std::string::_Rep::_M_dispose((allocator *)(local_6c[0] + -3));
    std::string::~string(local_17c);
  }
  *(void **)(this + 0x28) = pvVar5;
  iVar3 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  pvVar5 = operator_new__(iVar3 << 2);
  if (pvVar5 == (void *)0x0) {
    uVar11 = extraout_EDX_01;
    std::string::string(local_17c,"",local_16c);
    paVar10 = (allocator *)local_5c;
    puVar9 = &DAT_08663f96;
    std::string::string((string *)local_6c,"",paVar10);
    ref2::Debug::Debug(local_15c,4,(string *)local_6c,0,local_17c,puVar9,paVar10,uVar11);
    std::operator<<(local_14c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_15c);
    std::string::_Rep::_M_dispose((allocator *)(local_6c[0] + -3));
    std::string::~string(local_17c);
  }
  piVar4 = IAISettings::instance;
  *(void **)(this + 0x34) = pvVar5;
  iVar3 = (**(code **)(*piVar4 + 8))(piVar4);
  pvVar5 = operator_new__(iVar3 << 2);
  if (pvVar5 == (void *)0x0) {
    uVar11 = extraout_ECX_00;
    std::string::string(local_17c,"",local_16c);
    paVar10 = (allocator *)local_5c;
    puVar9 = &DAT_08663f96;
    std::string::string((string *)local_6c,"",paVar10);
    ref2::Debug::Debug(local_15c,4,(string *)local_6c,0,local_17c,puVar9,paVar10,uVar11);
    std::operator<<(local_14c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_15c);
    std::string::_Rep::_M_dispose((allocator *)(local_6c[0] + -3));
    std::string::~string(local_17c);
  }
  *(void **)(this + 0x38) = pvVar5;
  for (iVar3 = 0; iVar6 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance),
      piVar4 = informationManager, iVar3 < iVar6; iVar3 = iVar3 + 1) {
    iVar6 = *(int *)(this + 8);
    this_01 = operator_new(0x94);
    InformationDummy::InformationDummy(this_01,local_3c,0,0);
    if (this_01 == (InformationDummy *)0x0) {
      uVar11 = extraout_EDX_02;
      std::string::string(local_17c,"",local_16c);
      paVar10 = (allocator *)local_5c;
      puVar9 = &DAT_08663f96;
      std::string::string((string *)local_6c,"",paVar10);
      ref2::Debug::Debug(local_15c,4,(string *)local_6c,0,local_17c,puVar9,paVar10,uVar11);
      std::operator<<(local_14c,"AI::Allocation failed");
      ref2::Debug::~Debug(local_15c);
      std::string::_Rep::_M_dispose((allocator *)(local_6c[0] + -3));
      std::string::~string(local_17c);
    }
    iVar7 = *piVar4;
    uVar8 = *(uint *)(iVar7 + 0x7fff8);
    if ((int)uVar8 < 1) {
      uVar8 = 0;
    }
    else {
      puVar1 = (undefined4 *)(iVar7 + -8 + uVar8 * 8);
      *puVar1 = this_01;
      uVar8 = (uint)*(ushort *)((int)puVar1 + 6) << 0x10 | uVar8;
      if (*(int *)(iVar7 + 0x7fffc) == *(int *)(iVar7 + 0x7fff8)) {
        *(undefined4 *)(iVar7 + 0x7fffc) = 0;
        *(undefined4 *)(iVar7 + 0x7fff8) = 0;
      }
      else {
        *(uint *)(iVar7 + 0x7fff8) = (uint)*(ushort *)(puVar1 + 1);
      }
    }
    *(uint *)(iVar6 + iVar3 * 4) = uVar8;
    *(undefined4 *)(*(int *)(this + 0x2c) + iVar3 * 4) = 0;
    *(undefined4 *)(*(int *)(this + 0x30) + iVar3 * 4) = 0;
    *(undefined4 *)(*(int *)(this + 0x14) + iVar3 * 4) = 0;
    *(undefined4 *)(*(int *)(this + 0x28) + iVar3 * 4) = 0x42c80000;
    iVar6 = *(int *)(this + 0x34);
    pvVar5 = operator_new__(0x20);
    if (pvVar5 == (void *)0x0) {
      uVar11 = extraout_ECX_01;
      std::string::string(local_17c,"",local_16c);
      paVar10 = (allocator *)local_5c;
      puVar9 = &DAT_08663f96;
      std::string::string((string *)local_6c,"",paVar10);
      ref2::Debug::Debug(local_15c,4,(string *)local_6c,0,local_17c,puVar9,paVar10,uVar11);
      std::operator<<(local_14c,"AI::Allocation failed");
      ref2::Debug::~Debug(local_15c);
      std::string::_Rep::_M_dispose((allocator *)(local_6c[0] + -3));
      std::string::~string(local_17c);
    }
    iVar7 = 0;
    *(void **)(iVar6 + iVar3 * 4) = pvVar5;
    do {
      *(undefined4 *)(*(int *)(*(int *)(this + 0x34) + iVar3 * 4) + iVar7 * 4) = 0x42c80000;
      iVar7 = iVar7 + 1;
    } while (iVar7 < 8);
    *(undefined4 *)(*(int *)(this + 0x38) + iVar3 * 4) = 0xffffffff;
  }
  return;
}

