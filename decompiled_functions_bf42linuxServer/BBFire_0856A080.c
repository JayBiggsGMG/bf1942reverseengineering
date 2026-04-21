// Original: BBFire
// Cleaned: BBFire
// Address: 0x0856A080


/* dice::bf::ai::BBFire::BBFire(unsigned char, unsigned char, dice::bf::ai::BBPFire*,
   std::list<unsigned char, std::allocator<unsigned char> >, dice::bf::ai::UrgeCurve*, float*) */

void __thiscall
dice::bf::ai::BBFire::BBFire
          (BBFire *this,BBFire param_1,BBFire param_2,BBPFire *param_3,int *param_5,
          UrgeCurve *param_6,float *param_7)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  CustomCurve *this_00;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined1 *puVar6;
  allocator *paVar7;
  undefined4 uVar8;
  ushort local_16e;
  string local_16c [16];
  allocator local_15c [16];
  int local_14c [4];
  Debug local_13c [16];
  ostream local_12c [224];
  int *local_4c [4];
  int *local_3c [4];
  int *local_2c;
  
  iVar1 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  BotBehaviour::BotBehaviour((BotBehaviour *)this,param_7,param_6,iVar1);
  *(undefined ***)this = &PTR__BBFire_0870d1e8;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::bf::ai::BBFire::BBPFeedback*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x30) = puVar2;
  *(undefined4 *)(this + 0x34) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 0x30) + 4) = 0;
  *(int *)(*(int *)(this + 0x30) + 8) = *(int *)(this + 0x30);
  *(int *)(*(int *)(this + 0x30) + 0xc) = *(int *)(this + 0x30);
  *(undefined4 *)(this + 0x3c) = 0x759dc150;
  local_3c[0] = (int *)*param_5;
  local_2c = (int *)*local_3c[0];
  if (local_2c != local_3c[0]) {
    do {
      local_16e = (ushort)*(byte *)(local_2c + 2);
      local_4c[0] = *(int **)(this + 0x10);
      piVar3 = (int *)std::list<unsigned_short,std::allocator<unsigned_short>>::_M_create_node
                                ((list<unsigned_short,std::allocator<unsigned_short>> *)
                                 (this + 0x10),&local_16e);
      *piVar3 = (int)local_4c[0];
      piVar3[1] = *(int *)((int)local_4c[0] + 4);
      **(int **)((int)local_4c[0] + 4) = (int)piVar3;
      *(int **)((int)local_4c[0] + 4) = piVar3;
      local_4c[0] = local_2c;
      local_2c = (int *)*local_2c;
      local_3c[0] = (int *)*param_5;
    } while (local_2c != local_3c[0]);
  }
  this[4] = param_1;
  this[5] = param_2;
  piVar3 = IAISettings::instance;
  *(BBPFire **)(this + 0xc) = param_3;
  iVar1 = (**(code **)(*piVar3 + 8))(piVar3);
  pvVar4 = operator_new__(iVar1 << 2);
  if (pvVar4 == (void *)0x0) {
    uVar8 = extraout_EDX;
    std::string::string((string *)local_4c,"",(allocator *)local_3c);
    paVar7 = local_15c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar7);
    ref2::Debug::Debug(local_13c,4,(string *)local_14c,0,(string *)local_4c,puVar6,paVar7,uVar8);
    std::operator<<(local_12c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_13c);
    std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
    std::string::~string((string *)local_4c);
  }
  *(void **)(this + 8) = pvVar4;
  iVar1 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  pvVar4 = operator_new__(iVar1 << 2);
  if (pvVar4 == (void *)0x0) {
    uVar8 = extraout_ECX;
    std::string::string(local_16c,"",local_15c);
    paVar7 = (allocator *)local_4c;
    puVar6 = &DAT_08663f96;
    std::string::string((string *)local_14c,"",paVar7);
    ref2::Debug::Debug(local_13c,4,(string *)local_14c,0,local_16c,puVar6,paVar7,uVar8);
    std::operator<<(local_12c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_13c);
    std::string::_Rep::_M_dispose((allocator *)(local_14c[0] + -0xc));
    std::string::~string(local_16c);
  }
  iVar1 = 0;
  *(void **)(this + 0x28) = pvVar4;
  while( true ) {
    iVar5 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
    if (iVar5 <= iVar1) break;
    *(undefined4 *)(*(int *)(this + 0x14) + iVar1 * 4) = 0;
    *(undefined4 *)(*(int *)(this + 0x28) + iVar1 * 4) = 0xffffffff;
    *(undefined4 *)(*(int *)(this + 8) + iVar1 * 4) = 0xffffffff;
    iVar1 = iVar1 + 1;
  }
  BBPFire::setUrgencyGenerator(param_3,(BotBehaviour *)this);
  this_00 = operator_new(0x18);
  CustomCurve::CustomCurve(this_00,CustomCurve::modifiedSoftStepFunc,0.0,1.0,0.03);
  *(CustomCurve **)(this + 0x40) = this_00;
  return;
}

