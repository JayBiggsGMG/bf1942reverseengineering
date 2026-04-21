// Original: BBTakeCoverInfantry
// Cleaned: BBTakeCoverInfantry
// Address: 0x085868A0


/* dice::bf::ai::BBTakeCoverInfantry::BBTakeCoverInfantry(unsigned char, unsigned char,
   dice::bf::ai::PlanGenerator*, std::list<unsigned char, std::allocator<unsigned char> >,
   dice::bf::ai::UrgeCurve*, float*) */

void __thiscall
dice::bf::ai::BBTakeCoverInfantry::BBTakeCoverInfantry
          (BBTakeCoverInfantry *this,BBTakeCoverInfantry param_1,BBTakeCoverInfantry param_2,
          undefined4 param_3,int *param_5,UrgeCurve *param_6,float *param_7)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined1 *puVar6;
  allocator *paVar7;
  ushort local_16e;
  string local_16c [16];
  int *local_15c;
  int *local_14c [4];
  int local_13c [4];
  int local_12c [4];
  allocator local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar1 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  BotBehaviour::BotBehaviour((BotBehaviour *)this,param_7,param_6,iVar1);
  piVar4 = IAISettings::instance;
  *(undefined ***)this = &PTR__BBTakeCoverInfantry_0870da08;
  iVar1 = (**(code **)(*piVar4 + 8))(piVar4);
  pvVar2 = operator_new__(iVar1 << 2);
  if (pvVar2 == (void *)0x0) {
    uVar3 = extraout_ECX;
    std::string::string((string *)local_11c,"",(allocator *)local_12c);
    paVar7 = (allocator *)local_14c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar7);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar6,paVar7,uVar3);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string((string *)local_11c);
  }
  piVar4 = IAISettings::instance;
  *(void **)(this + 0x28) = pvVar2;
  uVar3 = (**(code **)(*piVar4 + 8))(piVar4);
  *(undefined4 *)(this + 0x2c) = uVar3;
  local_14c[0] = (int *)*param_5;
  local_15c = (int *)*local_14c[0];
  if (local_15c != local_14c[0]) {
    param_6 = (UrgeCurve *)&local_16e;
    do {
      local_16e = (ushort)*(byte *)(local_15c + 2);
      local_13c[0] = *(int *)(this + 0x10);
      piVar4 = (int *)std::list<unsigned_short,std::allocator<unsigned_short>>::_M_create_node
                                ((list<unsigned_short,std::allocator<unsigned_short>> *)
                                 (this + 0x10),(ushort *)param_6);
      *piVar4 = local_13c[0];
      piVar4[1] = *(int *)(local_13c[0] + 4);
      **(int **)(local_13c[0] + 4) = (int)piVar4;
      *(int **)(local_13c[0] + 4) = piVar4;
      local_15c = (int *)*local_15c;
      local_14c[0] = (int *)*param_5;
    } while (local_15c != local_14c[0]);
  }
  this[4] = param_1;
  this[5] = param_2;
  *(undefined4 *)(this + 0xc) = param_3;
  iVar1 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  pvVar2 = operator_new__(iVar1 << 2);
  if (pvVar2 == (void *)0x0) {
    std::string::string((string *)local_14c,"",(allocator *)local_13c);
    paVar7 = local_11c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar7);
    ref2::Debug::Debug(local_10c,4,(string *)local_12c,0,local_14c,puVar6,paVar7,param_6);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string((string *)local_14c);
  }
  piVar4 = IAISettings::instance;
  *(void **)(this + 8) = pvVar2;
  iVar1 = (**(code **)(*piVar4 + 8))(piVar4);
  pvVar2 = operator_new__(iVar1 << 2);
  if (pvVar2 == (void *)0x0) {
    uVar3 = extraout_EDX;
    std::string::string(local_16c,"",(allocator *)local_14c);
    paVar7 = (allocator *)local_12c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar7);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_16c,puVar6,paVar7,uVar3);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_16c);
  }
  *(void **)(this + 0x28) = pvVar2;
  iVar1 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  piVar5 = operator_new__(iVar1 * 8 + 4);
  piVar4 = piVar5 + 1;
  *piVar5 = iVar1;
  piVar5 = piVar4;
  while (iVar1 = iVar1 + -1, iVar1 != -1) {
    *piVar5 = (int)&PTR__FireDanger_0870f248;
    piVar5[1] = 0;
    piVar5 = piVar5 + 2;
  }
  if (piVar4 == (int *)0x0) {
    uVar3 = extraout_ECX_00;
    std::string::string(local_16c,"",(allocator *)local_14c);
    paVar7 = (allocator *)local_12c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar7);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_16c,puVar6,paVar7,uVar3);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_16c);
  }
  piVar5 = IAISettings::instance;
  *(int **)(this + 0x30) = piVar4;
  iVar1 = (**(code **)(*piVar5 + 8))(piVar5);
  piVar5 = operator_new__(iVar1 * 8 + 4);
  piVar4 = piVar5 + 1;
  *piVar5 = iVar1;
  piVar5 = piVar4;
  while (iVar1 = iVar1 + -1, iVar1 != -1) {
    *piVar5 = (int)&PTR__InfoDanger_0870d8a8;
    piVar5[1] = -1;
    piVar5 = piVar5 + 2;
  }
  if (piVar4 == (int *)0x0) {
    uVar3 = extraout_ECX_01;
    std::string::string(local_16c,"",(allocator *)local_14c);
    paVar7 = (allocator *)local_12c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar7);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_16c,puVar6,paVar7,uVar3);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_16c);
  }
  iVar1 = 0;
  *(int **)(this + 0x34) = piVar4;
  if (0 < *(int *)(this + 0x2c)) {
    do {
      *(undefined4 *)(*(int *)(this + 8) + iVar1 * 4) = 0xffffffff;
      *(undefined4 *)(*(int *)(this + 0x14) + iVar1 * 4) = 0;
      *(undefined4 *)(*(int *)(this + 0x28) + iVar1 * 4) = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(this + 0x2c));
  }
  return;
}

