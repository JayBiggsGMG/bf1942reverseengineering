// Original: getNewSharedCondition
// Cleaned: getNewSharedCondition
// Address: 0x0855BD10


/* dice::bf::ai::BAPConSharedCondition::getNewSharedCondition() const */

BAPConSharedCondition * __thiscall
dice::bf::ai::BAPConSharedCondition::getNewSharedCondition(BAPConSharedCondition *this)

{
  BAPConSharedCondition *this_00;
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
  
  this_00 = (BAPConSharedCondition *)MemoryPool::allocate((MemoryPool *)s_pool,0x10);
  BAPConSharedCondition(this_00,this);
  if (this_00 == (BAPConSharedCondition *)0x0) {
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
  return this_00;
}

