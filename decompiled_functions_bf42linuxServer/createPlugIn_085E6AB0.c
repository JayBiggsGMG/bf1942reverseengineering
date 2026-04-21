// Original: createPlugIn
// Cleaned: createPlugIn
// Address: 0x085E6AB0


/* dice::bf::ai::AITemplateCover::createPlugIn(dice::bf::ai::AIObject*, dice::bf::ai::AITemplate*)
    */

AIObjectCover * dice::bf::ai::AITemplateCover::createPlugIn(AIObject *param_1,AITemplate *param_2)

{
  AIObjectCover *this;
  undefined4 extraout_ECX;
  undefined1 *puVar1;
  allocator *paVar2;
  undefined4 uVar3;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  string local_11c [16];
  Debug local_10c [16];
  ostream local_fc [236];
  
  this = (AIObjectCover *)MemoryPool::allocate((MemoryPool *)AIObjectCover::s_pool,0xc);
  AIObjectCover::AIObjectCover(this,(AIObject *)param_2,(AITemplateCover *)param_1);
  if (this == (AIObjectCover *)0x0) {
    uVar3 = extraout_ECX;
    std::string::string(local_11c,"",local_12c);
    paVar2 = local_14c;
    puVar1 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar2);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,local_11c,puVar1,paVar2,uVar3);
    std::operator<<(local_fc,"AI::Allocation failed");
    ref2::Debug::~Debug(local_10c);
    std::string::_Rep::_M_dispose((allocator *)(local_13c[0] + -0xc));
    std::string::~string(local_11c);
  }
  return this;
}

