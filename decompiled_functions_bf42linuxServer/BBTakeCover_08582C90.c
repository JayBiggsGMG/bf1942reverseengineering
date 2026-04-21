// Original: BBTakeCover
// Cleaned: BBTakeCover
// Address: 0x08582C90


/* dice::bf::ai::BBTakeCover::BBTakeCover(unsigned char, unsigned char,
   dice::bf::ai::PlanGenerator*, std::list<unsigned char, std::allocator<unsigned char> >,
   dice::bf::ai::UrgeCurve*, float*) */

void __thiscall
dice::bf::ai::BBTakeCover::BBTakeCover
          (BBTakeCover *this,BBTakeCover param_1,BBTakeCover param_2,undefined4 param_3,int *param_5
          ,UrgeCurve *param_6,float *param_7)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined1 *puVar5;
  allocator *paVar6;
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
  *(undefined ***)this = &PTR__BBTakeCover_0870d948;
  iVar1 = (**(code **)(*piVar4 + 8))(piVar4);
  pvVar2 = operator_new__(iVar1 << 2);
  if (pvVar2 == (void *)0x0) {
    uVar3 = extraout_EDX;
    std::string::string((string *)local_11c,"",(allocator *)local_12c);
    paVar6 = (allocator *)local_14c;
    puVar5 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar6);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar5,paVar6,uVar3);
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
    do {
      local_16e = (ushort)*(byte *)(local_15c + 2);
      local_13c[0] = *(int *)(this + 0x10);
      piVar4 = (int *)std::list<unsigned_short,std::allocator<unsigned_short>>::_M_create_node
                                ((list<unsigned_short,std::allocator<unsigned_short>> *)
                                 (this + 0x10),&local_16e);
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
    uVar3 = extraout_EDX_00;
    std::string::string((string *)local_14c,"",(allocator *)local_13c);
    paVar6 = local_11c;
    puVar5 = &DAT_08663f96;
    std::string::string((string *)local_12c,"",paVar6);
    ref2::Debug::Debug(local_10c,4,(string *)local_12c,0,(string *)local_14c,puVar5,paVar6,uVar3);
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
    uVar3 = extraout_ECX;
    std::string::string(local_16c,"",(allocator *)local_14c);
    paVar6 = (allocator *)local_12c;
    puVar5 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar6);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_16c,puVar5,paVar6,uVar3);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_16c);
  }
  iVar1 = 0;
  *(void **)(this + 0x28) = pvVar2;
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

