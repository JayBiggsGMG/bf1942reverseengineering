// Original: BBPAvoidCollisionInfantery
// Cleaned: BBPAvoidCollisionInfantery
// Address: 0x0858F200


/* dice::bf::ai::BBPAvoidCollisionInfantery::BBPAvoidCollisionInfantery(int) */

void __thiscall
dice::bf::ai::BBPAvoidCollisionInfantery::BBPAvoidCollisionInfantery
          (BBPAvoidCollisionInfantery *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  allocator *paVar5;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  BBPAvoidCollision::BBPAvoidCollision((BBPAvoidCollision *)this);
  *(int *)(this + 8) = param_1;
  *(undefined ***)this = &PTR_createPlan_0870dc08;
  iVar1 = (**(code **)(*IAISettings::instance + 8))(IAISettings::instance);
  puVar2 = operator_new__(iVar1 * 8);
  puVar3 = puVar2;
  while (iVar1 = iVar1 + -1, iVar1 != -1) {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3 = puVar3 + 2;
  }
  if (puVar2 == (undefined4 *)0x0) {
    std::string::string(local_11c,"",local_12c);
    paVar5 = local_14c;
    puVar4 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar5);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar4,paVar5,iVar1);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_11c);
  }
  *(undefined4 **)(this + 0x1c) = puVar2;
  return;
}

