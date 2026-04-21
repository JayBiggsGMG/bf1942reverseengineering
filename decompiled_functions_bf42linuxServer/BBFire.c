// Original: BBFire
// Cleaned: BBFire
// Address: 0x08569D70


/* dice::bf::ai::BBFire::BBFire(unsigned char, unsigned char, dice::bf::ai::BBPFire*,
   std::list<unsigned char, std::allocator<unsigned char> >, dice::bf::ai::UrgeCurve*, float*) */

void __thiscall
dice::bf::ai::BBFire::BBFire
          (BBFire *this,BBFire param_1,BBFire param_2,BBPFire *param_3,int *param_5,
          UrgeCurve *param_6,float *param_7)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *pvVar5;
  int iVar6;
  CustomCurve *this_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined1 *puVar7;
  allocator *paVar8;
  undefined4 uVar9;
  string local_16c [16];
  allocator local_15c [16];
  int local_14c [4];
  Debug local_13c [16];
  ostream local_12c [224];
  int *local_4c [4];
  int *local_3c [4];
  int *local_2c;
  
  iVar2 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  BotBehaviour::BotBehaviour((BotBehaviour *)this,param_7,param_6,iVar2);
  *(undefined ***)this = &PTR__BBFire_0870d1e8;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  puVar3 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x18);
  *(undefined4 **)(this + 0x30) = puVar3;
  *(undefined4 *)(this + 0x34) = 0;
  *puVar3 = 0;
  *(undefined4 *)(*(int *)(this + 0x30) + 4) = 0;
  *(int *)(*(int *)(this + 0x30) + 8) = *(int *)(this + 0x30);
  *(int *)(*(int *)(this + 0x30) + 0xc) = *(int *)(this + 0x30);
  *(undefined4 *)(this + 0x3c) = 0x759dc150;
  local_3c[0] = (int *)*param_5;
  local_2c = (int *)*local_3c[0];
  if (local_2c != local_3c[0]) {
    do {
      bVar1 = *(byte *)(local_2c + 2);
      local_4c[0] = *(int **)(this + 0x10);
      piVar4 = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
      if (piVar4 != (int *)0xfffffff8) {
        *(ushort *)(piVar4 + 2) = (ushort)bVar1;
      }
      *piVar4 = (int)local_4c[0];
      piVar4[1] = local_4c[0][1];
      *(int **)local_4c[0][1] = piVar4;
      local_4c[0][1] = (int)piVar4;
      local_4c[0] = local_2c;
      local_2c = (int *)*local_2c;
      local_3c[0] = (int *)*param_5;
    } while (local_2c != local_3c[0]);
  }
  this[4] = param_1;
  this[5] = param_2;
  *(BBPFire **)(this + 0xc) = param_3;
  iVar2 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  pvVar5 = operator_new__(iVar2 << 2);
  if (pvVar5 == (void *)0x0) {
    uVar9 = extraout_EDX;
    std::string::string((string *)local_4c,"",(allocator *)local_3c);
    paVar8 = local_15c;
    puVar7 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar8);
    ref2::Debug::Debug(local_13c,4,(string *)local_14c,0,local_4c,puVar7,paVar8,uVar9);
    std::operator<<(local_12c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_13c);
    LOCK();
    piVar4 = (int *)(local_14c[0] + -4);
    iVar2 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_14c[0] + -0xc));
    }
    std::string::~string((string *)local_4c);
  }
  piVar4 = IAISettings::instance;
  *(void **)(this + 8) = pvVar5;
  iVar2 = (**(code **)(*piVar4 + 8))(piVar4);
  pvVar5 = operator_new__(iVar2 << 2);
  if (pvVar5 == (void *)0x0) {
    uVar9 = extraout_EDX_00;
    std::string::string(local_16c,"",local_15c);
    paVar8 = (allocator *)local_4c;
    puVar7 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar8);
    ref2::Debug::Debug(local_13c,4,(string *)local_14c,0,local_16c,puVar7,paVar8,uVar9);
    std::operator<<(local_12c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_13c);
    std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
    std::string::~string(local_16c);
  }
  *(void **)(this + 0x28) = pvVar5;
  for (iVar2 = 0; iVar6 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance),
      iVar2 < iVar6; iVar2 = iVar2 + 1) {
    *(undefined4 *)(*(int *)(this + 0x14) + iVar2 * 4) = 0;
    *(undefined4 *)(*(int *)(this + 0x28) + iVar2 * 4) = 0xffffffff;
    *(undefined4 *)(*(int *)(this + 8) + iVar2 * 4) = 0xffffffff;
  }
  BBPFire::setUrgencyGenerator(param_3,(BotBehaviour *)this);
  this_00 = operator_new(0x18);
  CustomCurve::CustomCurve(this_00,CustomCurve::modifiedSoftStepFunc,0.0,1.0,0.03);
  *(CustomCurve **)(this + 0x40) = this_00;
  return;
}

