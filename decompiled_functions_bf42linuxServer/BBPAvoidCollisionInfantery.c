// Original: BBPAvoidCollisionInfantery
// Cleaned: BBPAvoidCollisionInfantery
// Address: 0x0858F0E0


/* dice::bf::ai::BBPAvoidCollisionInfantery::BBPAvoidCollisionInfantery(int) */

void __thiscall
dice::bf::ai::BBPAvoidCollisionInfantery::BBPAvoidCollisionInfantery
          (BBPAvoidCollisionInfantery *this,int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  allocator *paVar6;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  BBPAvoidCollision::BBPAvoidCollision((BBPAvoidCollision *)this);
  *(int *)(this + 8) = param_1;
  *(undefined ***)this = &PTR_createPlan_0870dc08;
  iVar2 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  puVar3 = operator_new__(iVar2 * 8);
  puVar4 = puVar3;
  while (iVar2 = iVar2 + -1, iVar2 != -1) {
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4 = puVar4 + 2;
  }
  if (puVar3 == (undefined4 *)0x0) {
    std::string::string(local_11c,"",local_12c);
    paVar6 = local_14c;
    puVar5 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar6);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar5,paVar6,iVar2);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    std::string::~string(local_11c);
  }
  *(undefined4 **)(this + 0x1c) = puVar3;
  return;
}

