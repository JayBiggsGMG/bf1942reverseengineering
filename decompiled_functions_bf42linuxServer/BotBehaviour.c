// Original: BotBehaviour
// Cleaned: BotBehaviour
// Address: 0x08589C70


/* dice::bf::ai::BotBehaviour::BotBehaviour(float*, dice::bf::ai::UrgeCurve*, int) */

void __thiscall
dice::bf::ai::BotBehaviour::BotBehaviour
          (BotBehaviour *this,float *param_1,UrgeCurve *param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar4;
  undefined1 *puVar5;
  allocator *paVar6;
  string local_15c [16];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  Debug local_11c [16];
  ostream local_10c [224];
  string local_2c [28];
  
  *(undefined ***)this = &PTR__BotBehaviour_0870da68;
  *(undefined4 *)(this + 8) = 0;
  uVar2 = std::__default_alloc_template<true,0>::allocate(0xc);
  *(undefined4 *)(this + 0x10) = uVar2;
  *(undefined4 *)uVar2 = uVar2;
  *(int *)(*(int *)(this + 0x10) + 4) = *(int *)(this + 0x10);
  pvVar3 = operator_new__(param_3 << 2);
  if (pvVar3 == (void *)0x0) {
    uVar2 = extraout_EDX;
    std::string::string(local_2c,"",local_12c);
    paVar6 = local_14c;
    puVar5 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar6);
    ref2::Debug::Debug(local_11c,4,local_13c,0,local_2c,puVar5,paVar6,uVar2);
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    std::string::~string(local_2c);
  }
  *(void **)(this + 0x14) = pvVar3;
  *(float **)(this + 0x18) = param_1;
  pvVar3 = operator_new__(param_3);
  if (pvVar3 == (void *)0x0) {
    uVar2 = extraout_EDX_00;
    std::string::string(local_15c,"",local_14c);
    paVar6 = local_12c;
    puVar5 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar6);
    ref2::Debug::Debug(local_11c,4,local_13c,0,local_15c,puVar5,paVar6,uVar2);
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  *(void **)(this + 0x1c) = pvVar3;
  pvVar3 = operator_new__(param_3 << 2);
  if (pvVar3 == (void *)0x0) {
    uVar2 = extraout_ECX;
    std::string::string(local_15c,"",local_14c);
    paVar6 = local_12c;
    puVar5 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar6);
    ref2::Debug::Debug(local_11c,4,local_13c,0,local_15c,puVar5,paVar6,uVar2);
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  iVar4 = 0;
  *(void **)(this + 0x20) = pvVar3;
  *(UrgeCurve **)(this + 0x24) = param_2;
  if (0 < param_3) {
    do {
      *(undefined4 *)(*(int *)(this + 0x20) + iVar4 * 4) = 0x3727c5ac;
      *(undefined1 *)(iVar4 + *(int *)(this + 0x1c)) = 1;
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_3);
  }
  return;
}

