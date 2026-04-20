// Original: BBTakeCoverInfantry
// Cleaned: BBTakeCoverInfantry
// Address: 0x08586320


/* dice::bf::ai::BBTakeCoverInfantry::BBTakeCoverInfantry(unsigned char, unsigned char,
   dice::bf::ai::PlanGenerator*, std::list<unsigned char, std::allocator<unsigned char> >,
   dice::bf::ai::UrgeCurve*, float*) */

void __thiscall
dice::bf::ai::BBTakeCoverInfantry::BBTakeCoverInfantry
          (BBTakeCoverInfantry *this,BBTakeCoverInfantry param_1,BBTakeCoverInfantry param_2,
          undefined4 param_3,int *param_5,UrgeCurve *param_6,float *param_7)

{
  byte bVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined1 *puVar8;
  allocator *paVar9;
  string local_16c [16];
  int *local_15c;
  int *local_14c [4];
  int local_13c [4];
  int local_12c [4];
  allocator local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar2 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  BotBehaviour::BotBehaviour((BotBehaviour *)this,param_7,param_6,iVar2);
  piVar5 = IAISettings::instance;
  *(undefined ***)this = &PTR__BBTakeCoverInfantry_0870da08;
  iVar2 = (**(code **)(*piVar5 + 8))(piVar5);
  pvVar3 = operator_new__(iVar2 << 2);
  if (pvVar3 == (void *)0x0) {
    uVar4 = extraout_ECX;
    std::string::string((string *)local_11c,"",(allocator *)local_12c);
    paVar9 = (allocator *)local_14c;
    puVar8 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar9);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar8,paVar9,uVar4);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string((string *)local_11c);
  }
  piVar5 = IAISettings::instance;
  *(void **)(this + 0x28) = pvVar3;
  uVar4 = (**(code **)(*piVar5 + 8))(piVar5);
  *(undefined4 *)(this + 0x2c) = uVar4;
  local_14c[0] = (int *)*param_5;
  local_15c = (int *)*local_14c[0];
  if (local_15c != local_14c[0]) {
    do {
      bVar1 = *(byte *)(local_15c + 2);
      local_13c[0] = *(int *)(this + 0x10);
      piVar5 = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
      if (piVar5 != (int *)0xfffffff8) {
        *(ushort *)(piVar5 + 2) = (ushort)bVar1;
      }
      *piVar5 = local_13c[0];
      piVar5[1] = *(int *)(local_13c[0] + 4);
      **(int **)(local_13c[0] + 4) = (int)piVar5;
      *(int **)(local_13c[0] + 4) = piVar5;
      local_15c = (int *)*local_15c;
      local_14c[0] = (int *)*param_5;
    } while (local_15c != local_14c[0]);
  }
  this[4] = param_1;
  this[5] = param_2;
  *(undefined4 *)(this + 0xc) = param_3;
  iVar2 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  pvVar3 = operator_new__(iVar2 << 2);
  if (pvVar3 == (void *)0x0) {
    std::string::string((string *)local_14c,"",(allocator *)local_13c);
    paVar9 = local_11c;
    puVar8 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar9);
    ref2::Debug::Debug(local_10c,4,(string *)local_12c,0,local_14c,puVar8,paVar9,param_6);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_12c[0] + -0xc));
    std::string::~string((string *)local_14c);
  }
  piVar5 = IAISettings::instance;
  *(void **)(this + 8) = pvVar3;
  iVar2 = (**(code **)(*piVar5 + 8))(piVar5);
  pvVar3 = operator_new__(iVar2 << 2);
  if (pvVar3 == (void *)0x0) {
    uVar4 = extraout_EDX;
    std::string::string(local_16c,"",(allocator *)local_14c);
    paVar9 = (allocator *)local_12c;
    puVar8 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar9);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_16c,puVar8,paVar9,uVar4);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_16c);
  }
  *(void **)(this + 0x28) = pvVar3;
  iVar2 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  piVar6 = operator_new__(iVar2 * 8 + 4);
  piVar5 = piVar6 + 1;
  *piVar6 = iVar2;
  piVar6 = piVar5;
  while (iVar2 = iVar2 + -1, iVar2 != -1) {
    *piVar6 = (int)&PTR__FireDanger_0870f248;
    piVar6[1] = 0;
    piVar6 = piVar6 + 2;
  }
  if (piVar5 == (int *)0x0) {
    uVar4 = extraout_ECX_00;
    std::string::string(local_16c,"",(allocator *)local_14c);
    paVar9 = (allocator *)local_12c;
    puVar8 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar9);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_16c,puVar8,paVar9,uVar4);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_16c);
  }
  piVar6 = IAISettings::instance;
  *(int **)(this + 0x30) = piVar5;
  iVar2 = (**(code **)(*piVar6 + 8))(piVar6);
  piVar7 = operator_new__(iVar2 * 8 + 4);
  piVar6 = piVar7 + 1;
  *piVar7 = iVar2;
  piVar7 = piVar6;
  while (iVar2 = iVar2 + -1, iVar2 != -1) {
    *piVar7 = (int)&PTR__InfoDanger_0870d8a8;
    piVar7[1] = -1;
    piVar7 = piVar7 + 2;
  }
  if (piVar6 == (int *)0x0) {
    std::string::string(local_16c,"",(allocator *)local_14c);
    paVar9 = (allocator *)local_12c;
    puVar8 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar9);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_16c,puVar8,paVar9,piVar5);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_16c);
  }
  iVar2 = 0;
  *(int **)(this + 0x34) = piVar6;
  if (0 < *(int *)(this + 0x2c)) {
    do {
      *(undefined4 *)(*(int *)(this + 8) + iVar2 * 4) = 0xffffffff;
      *(undefined4 *)(*(int *)(this + 0x14) + iVar2 * 4) = 0;
      *(undefined4 *)(*(int *)(this + 0x28) + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(this + 0x2c));
  }
  return;
}

