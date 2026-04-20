// Original: setGroup
// Cleaned: setGroup
// Address: 0x0816E8A0


/* dice::bf::BFSpawnPointManager::setGroup(unsigned int) */

void __regparm2 dice::bf::BFSpawnPointManager::setGroup(uint param_1)

{
  int *piVar1;
  int iVar2;
  BFSpawnGroup *this;
  int in_stack_00000004;
  uint in_stack_00000008;
  uint local_15c [4];
  uint local_14c [4];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  if (0x7f < in_stack_00000008) {
    std::string::string((string *)local_11c,"",local_12c);
    std::string::string((string *)local_13c,"",(allocator *)local_14c);
    ref2::Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c);
    std::operator<<(local_fc,"TBM: group nr out of range!");
    ref2::Debug::~Debug(local_10c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_11c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
    }
  }
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>>>
  ::find(local_15c);
  local_14c[0] = *(uint *)(in_stack_00000004 + 0x4c);
  if (local_15c[0] == local_14c[0]) {
    this = operator_new(0x28);
    BFSpawnGroup::BFSpawnGroup(this);
    if (this == (BFSpawnGroup *)0x0) {
      return;
    }
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>,std::_Select1st<std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::bf::BFSpawnGroup*>>>
    ::insert_unique((pair *)local_13c);
  }
  *(uint *)(in_stack_00000004 + 0x58) = in_stack_00000008;
  return;
}

