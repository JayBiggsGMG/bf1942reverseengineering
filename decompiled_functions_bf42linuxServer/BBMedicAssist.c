// Original: BBMedicAssist
// Cleaned: BBMedicAssist
// Address: 0x0857A530


/* dice::bf::ai::BBMedicAssist::BBMedicAssist(unsigned char, unsigned char,
   dice::bf::ai::PlanGenerator*, dice::bf::ai::UrgeCurve*, float*) */

void __thiscall
dice::bf::ai::BBMedicAssist::BBMedicAssist
          (BBMedicAssist *this,uchar param_1,uchar param_2,PlanGenerator *param_3,UrgeCurve *param_4
          ,float *param_5)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  undefined4 extraout_EDX;
  undefined1 *puVar5;
  allocator *paVar6;
  undefined4 uVar7;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  Debug local_11c [16];
  ostream local_10c [224];
  string local_2c [28];
  
  iVar2 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  BotBehaviour::BotBehaviour((BotBehaviour *)this,param_5,param_4,iVar2);
  *(undefined ***)this = &PTR__BBMedicAssist_0870d5a8;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  this[4] = (BBMedicAssist)param_1;
  this[5] = (BBMedicAssist)param_2;
  *(PlanGenerator **)(this + 0xc) = param_3;
  piVar1 = IAISettings::instance;
  *(undefined4 *)(this + 0x28) = 0;
  iVar2 = (**(code **)(*piVar1 + 8))(piVar1);
  pvVar3 = operator_new__(iVar2 << 2);
  if (pvVar3 == (void *)0x0) {
    uVar7 = extraout_EDX;
    std::string::string(local_2c,"",local_12c);
    paVar6 = local_14c;
    puVar5 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar6);
    ref2::Debug::Debug(local_11c,4,(string *)local_13c,0,local_2c,puVar5,paVar6,uVar7);
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    std::string::~string(local_2c);
  }
  iVar2 = 0;
  *(void **)(this + 8) = pvVar3;
  while( true ) {
    iVar4 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
    if (iVar4 <= iVar2) break;
    *(undefined4 *)(*(int *)(this + 0x14) + iVar2 * 4) = 0;
    iVar2 = iVar2 + 1;
  }
  return;
}

