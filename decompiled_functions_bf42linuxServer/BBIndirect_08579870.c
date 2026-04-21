// Original: BBIndirect
// Cleaned: BBIndirect
// Address: 0x08579870


/* dice::bf::ai::BBIndirect::BBIndirect(unsigned char, unsigned char, dice::bf::ai::PlanGenerator*,
   float*, dice::bf::ai::UrgeCurve*, float*) */

void __thiscall
dice::bf::ai::BBIndirect::BBIndirect
          (BBIndirect *this,uchar param_1,uchar param_2,PlanGenerator *param_3,float *param_4,
          UrgeCurve *param_5,float *param_6)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined1 *puVar4;
  allocator *paVar5;
  undefined4 uVar6;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar1 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  BotBehaviour::BotBehaviour((BotBehaviour *)this,param_6,param_5,iVar1);
  *(undefined ***)this = &PTR__BBIndirect_0870d4e8;
  this[4] = (BBIndirect)param_1;
  *(float **)(this + 0x28) = param_4;
  this[5] = (BBIndirect)param_2;
  *(PlanGenerator **)(this + 0xc) = param_3;
  iVar1 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  pvVar2 = operator_new__(iVar1 << 2);
  if (pvVar2 == (void *)0x0) {
    uVar6 = extraout_ECX;
    std::string::string(local_11c,"",local_12c);
    paVar5 = local_14c;
    puVar4 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar5);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar4,paVar5,uVar6);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_11c);
  }
  iVar1 = 0;
  *(void **)(this + 8) = pvVar2;
  while( true ) {
    iVar3 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
    if (iVar3 <= iVar1) break;
    *(undefined4 *)(*(int *)(this + 0x14) + iVar1 * 4) = 0;
    *(undefined4 *)(*(int *)(this + 8) + iVar1 * 4) = 0xffffffff;
    iVar1 = iVar1 + 1;
  }
  return;
}

