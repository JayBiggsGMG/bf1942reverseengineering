// Original: createPosePlan
// Cleaned: createPosePlan
// Address: 0x085C45F0


/* dice::bf::ai::BBPGotoWaypointSoldier::createPosePlan(dice::bf::ai::Bot*) */

BAPASoldierPose * dice::bf::ai::BBPGotoWaypointSoldier::createPosePlan(Bot *param_1)

{
  BAPASoldierPose *pBVar1;
  undefined4 *puVar2;
  undefined4 extraout_EDX;
  undefined1 *puVar3;
  allocator *paVar4;
  undefined4 uVar5;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  pBVar1 = (BAPASoldierPose *)MemoryPool::allocate((MemoryPool *)BAPASoldierPose::s_pool,0x40);
  uVar5 = *(undefined4 *)(param_1 + 8);
  puVar2 = (undefined4 *)MemoryPool::allocate((MemoryPool *)BAPConTrue::s_pool,8);
  puVar2[1] = 0;
  *puVar2 = &PTR_evaluate_0870abe0;
  BAPASoldierPose::BAPASoldierPose(pBVar1,1,puVar2,uVar5);
  if (pBVar1 == (BAPASoldierPose *)0x0) {
    uVar5 = extraout_EDX;
    std::string::string(local_11c,"",local_12c);
    paVar4 = local_14c;
    puVar3 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar4);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar3,paVar4,uVar5);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_11c);
  }
  return pBVar1;
}

