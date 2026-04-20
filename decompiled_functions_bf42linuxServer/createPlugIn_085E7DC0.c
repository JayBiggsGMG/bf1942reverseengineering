// Original: createPlugIn
// Cleaned: createPlugIn
// Address: 0x085E7DC0


/* dice::bf::ai::AITemplateMobile::createPlugIn(dice::bf::ai::AIObject*, dice::bf::ai::AITemplate*)
    */

AIObjectMobile * dice::bf::ai::AITemplateMobile::createPlugIn(AIObject *param_1,AITemplate *param_2)

{
  AIObjectMobile *this;
  undefined4 extraout_ECX;
  undefined1 *puVar1;
  allocator *paVar2;
  undefined4 uVar3;
  string local_15c [16];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [32];
  Debug local_10c [16];
  ostream local_fc [236];
  
  this = (AIObjectMobile *)MemoryPool::allocate((MemoryPool *)AIObjectMobile::s_pool,0x34);
  AIObjectMobile::AIObjectMobile(this,(AIObject *)param_2,(AITemplateMobile *)param_1);
  if (this == (AIObjectMobile *)0x0) {
    uVar3 = extraout_ECX;
    std::string::string(local_15c,"",local_14c);
    paVar2 = local_12c;
    puVar1 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar2);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar1,paVar2,uVar3);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_15c);
  }
  return this;
}

