// Original: getCreateCell
// Cleaned: getCreateCell
// Address: 0x0817BCD0


/* dice::ref2::world::MaterialManager::getCreateCell(unsigned int, unsigned int) */

MMCell * __thiscall
dice::ref2::world::MaterialManager::getCreateCell(MaterialManager *this,uint param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  MMCell *this_00;
  uint *puVar3;
  undefined4 extraout_EDX;
  undefined8 uVar4;
  undefined1 *puVar5;
  allocator *paVar6;
  undefined4 uVar7;
  uint local_19c [4];
  uint local_18c [4];
  int local_17c [4];
  allocator local_16c [16];
  Debug local_15c [16];
  ostream local_14c [224];
  int local_6c [4];
  uint local_5c [4];
  uint local_4c [4];
  uint local_3c;
  uint local_2c;
  
  if ((param_1 == 0xffffffff) || (param_2 == 0xffffffff)) {
    this_00 = (MMCell *)0x0;
  }
  else {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::map<unsigned_int,dice::ref2::world::MMCell*,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::MMCell*>>>*>,std::_Select1st<std::pair<unsigned_int_const,std::map<unsigned_int,dice::ref2::world::MMCell*,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::MMCell*>>>*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::map<unsigned_int,dice::ref2::world::MMCell*,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::MMCell*>>>*>>>
    ::find(local_4c);
    local_2c = local_4c[0];
    local_5c[0] = *(uint *)(this + 0x28);
    if (local_4c[0] == local_5c[0]) {
      puVar3 = operator_new(0xc);
      *puVar3 = 0;
      uVar4 = std::__default_alloc_template<true,0>::allocate(0x18);
      uVar7 = (undefined4)((ulonglong)uVar4 >> 0x20);
      puVar3[1] = 0;
      *puVar3 = (uint)(undefined4 *)uVar4;
      *(undefined4 *)uVar4 = 0;
      *(undefined4 *)(*puVar3 + 4) = 0;
      *(uint *)(*puVar3 + 8) = *puVar3;
      *(uint *)(*puVar3 + 0xc) = *puVar3;
      if (puVar3 == (uint *)0x0) {
        std::string::string((string *)local_6c,"",local_16c);
        paVar6 = (allocator *)local_18c;
        puVar5 = &DAT_08663f96;
        std::string::string((string *)local_17c,"",paVar6);
        Debug::Debug(local_15c,4,local_17c,0,(string *)local_6c,puVar5,paVar6,uVar7);
        std::operator<<(local_14c,"Unable to allocate memory!");
        Debug::~Debug(local_15c);
        LOCK();
        piVar1 = (int *)(local_17c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_6c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
        }
      }
      std::
      _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::map<unsigned_int,dice::ref2::world::MMCell*,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::MMCell*>>>*>,std::_Select1st<std::pair<unsigned_int_const,std::map<unsigned_int,dice::ref2::world::MMCell*,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::MMCell*>>>*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::map<unsigned_int,dice::ref2::world::MMCell*,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::MMCell*>>>*>>>
      ::insert_unique((pair *)local_19c);
    }
    else {
      puVar3 = *(uint **)(local_4c[0] + 0x14);
    }
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::MMCell*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::MMCell*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::MMCell*>>>
    ::find(local_19c);
    local_3c = local_19c[0];
    local_18c[0] = *puVar3;
    if (local_19c[0] == local_18c[0]) {
      this_00 = operator_new(0x10);
      MMCell::MMCell(this_00);
      if (this_00 == (MMCell *)0x0) {
        uVar7 = extraout_EDX;
        std::string::string((string *)local_17c,"",local_16c);
        paVar6 = (allocator *)local_5c;
        puVar5 = &DAT_08663f96;
        std::string::string((string *)local_6c,"",paVar6);
        Debug::Debug(local_15c,4,(string *)local_6c,0,local_17c,puVar5,paVar6,uVar7);
        std::operator<<(local_14c,"Unable to allocate memory!");
        Debug::~Debug(local_15c);
        LOCK();
        piVar1 = (int *)(local_6c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_17c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
        }
      }
      std::
      _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::MMCell*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::MMCell*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::MMCell*>>>
      ::insert_unique((pair *)local_17c);
    }
    else {
      this_00 = *(MMCell **)(local_19c[0] + 0x14);
    }
  }
  return this_00;
}

