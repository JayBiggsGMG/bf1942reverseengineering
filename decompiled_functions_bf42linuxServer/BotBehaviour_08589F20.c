// Original: BotBehaviour
// Cleaned: BotBehaviour
// Address: 0x08589F20


/* dice::bf::ai::BotBehaviour::BotBehaviour(float*, dice::bf::ai::UrgeCurve*, int) */

void __thiscall
dice::bf::ai::BotBehaviour::BotBehaviour
          (BotBehaviour *this,float *param_1,UrgeCurve *param_2,int param_3)

{
  undefined4 uVar1;
  string *this_00;
  void *pvVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar3;
  undefined1 *puVar4;
  allocator *paVar5;
  string local_15c [16];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  Debug local_11c [16];
  ostream local_10c [224];
  string local_2c [28];
  
  *(undefined ***)this = &PTR__BotBehaviour_0870da68;
  *(undefined4 *)(this + 8) = 0;
  uVar1 = std::__simple_alloc<std::_List_node<unsigned_short>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x10) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0x10) + 4) = *(int *)(this + 0x10);
  this_00 = operator_new__(param_3 << 2);
  if (this_00 == (string *)0x0) {
    uVar1 = extraout_ECX;
    std::string::string(local_2c,"",local_12c);
    paVar5 = local_14c;
    puVar4 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar5);
    ref2::Debug::Debug(local_11c,4,local_13c,0,local_2c,puVar4,paVar5,uVar1);
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_2c);
  }
  *(string **)(this + 0x14) = this_00;
  *(float **)(this + 0x18) = param_1;
  pvVar2 = operator_new__(param_3);
  if (pvVar2 == (void *)0x0) {
    this_00 = local_15c;
    uVar1 = extraout_ECX_00;
    std::string::string(this_00,"",local_14c);
    paVar5 = local_12c;
    puVar4 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar5);
    ref2::Debug::Debug(local_11c,4,local_13c,0,this_00,puVar4,paVar5,uVar1);
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(this_00);
  }
  *(void **)(this + 0x1c) = pvVar2;
  pvVar2 = operator_new__(param_3 << 2);
  if (pvVar2 == (void *)0x0) {
    std::string::string(local_15c,"",local_14c);
    paVar5 = local_12c;
    puVar4 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar5);
    ref2::Debug::Debug(local_11c,4,local_13c,0,local_15c,puVar4,paVar5,this_00);
    std::operator<<(local_10c,"AI::Allocation failed");
    ref2::Debug::~Debug(local_11c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  iVar3 = 0;
  *(void **)(this + 0x20) = pvVar2;
  *(UrgeCurve **)(this + 0x24) = param_2;
  if (0 < param_3) {
    do {
      *(undefined4 *)(*(int *)(this + 0x20) + iVar3 * 4) = 0x3727c5ac;
      *(undefined1 *)(iVar3 + *(int *)(this + 0x1c)) = 1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_3);
  }
  return;
}

