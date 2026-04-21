// Original: addObjectToGrid
// Cleaned: addObjectToGrid
// Address: 0x081A3750


/* dice::ref2::world::ObjectManager::addObjectToGrid(dice::ref2::world::IObject*) */

void __thiscall
dice::ref2::world::ObjectManager::addObjectToGrid(ObjectManager *this,IObject *param_1)

{
  int *piVar1;
  int iVar2;
  IObject IVar3;
  uint uVar4;
  string *psVar5;
  ostream *poVar6;
  pair local_15c [16];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  uVar4 = *(uint *)(param_1 + 4);
  if ((uVar4 & 0x2000000) == 0) {
    psVar5 = (string *)(**(code **)(**(int **)(param_1 + 0x4c) + 0x14))(*(int **)(param_1 + 0x4c));
    std::string::string((string *)local_11c,"",local_12c);
    std::string::string((string *)local_13c,"",local_14c);
    Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c);
    poVar6 = std::operator<<(local_fc,"Tried to add a non root parent object to the grid: ");
    std::operator<<(poVar6,psVar5);
    Debug::~Debug(local_10c);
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
    uVar4 = *(uint *)(param_1 + 4);
  }
  if ((uVar4 & 0x200) == 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
    ::insert_unique(local_15c);
    IVar3 = param_1[4];
  }
  else {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
    ::insert_unique(local_15c);
    IVar3 = param_1[4];
  }
  if (((byte)IVar3 & 8) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
    ::insert_unique(local_15c);
  }
  return;
}

