// Original: deleteAllRegisteredObjects
// Cleaned: deleteAllRegisteredObjects
// Address: 0x081A2610


/* WARNING: Type propagation algorithm not settling */
/* dice::ref2::world::ObjectManager::deleteAllRegisteredObjects() */

void __thiscall dice::ref2::world::ObjectManager::deleteAllRegisteredObjects(ObjectManager *this)

{
  vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *pvVar1;
  void *__dest;
  void *__src;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  allocator *paVar8;
  int local_188 [3];
  int *local_17c;
  int *local_16c [4];
  int local_15c [4];
  allocator local_14c [16];
  Debug local_13c [16];
  ostream local_12c [224];
  int local_4c [4];
  int *local_3c [7];
  undefined1 local_20 [16];
  
  this[0x90] = (ObjectManager)0x1;
  __dest = *(void **)(this + 0xf8);
  local_188[2] = 0;
  if (*(int *)(this + 0xfc) - (int)__dest >> 2 == 0) {
    std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
    _M_fill_insert((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                    *)(this + 0xf8),*(undefined4 *)(this + 0xfc),0,local_188 + 2);
  }
  else {
    __src = *(void **)(this + 0xfc);
    memmove(__dest,__src,0);
    *(uint *)(this + 0xfc) = *(int *)(this + 0xfc) - ((int)__src - (int)__dest & 0xfffffffcU);
  }
  pvVar1 = (vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *)
           (this + 0xec);
  local_188[1] = 0;
  if (*(int *)(this + 0xf0) - *(int *)(this + 0xec) >> 2 == 0) {
    std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
    _M_fill_insert(pvVar1,*(undefined4 *)(this + 0xf0),0,local_188 + 1);
  }
  else {
    std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::erase
              (local_20,pvVar1,*(int *)(this + 0xec),*(undefined4 *)(this + 0xf0));
  }
  (**(code **)(*(int *)this + 0x60))(this);
  local_3c[0] = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
  *local_3c[0] = (int)local_3c[0];
  local_3c[0][1] = (int)local_3c[0];
  local_188[0] = *(int *)(*(int *)(this + 0x94) + 8);
  local_4c[0] = *(int *)(this + 0x94);
  if (local_188[0] != local_4c[0]) {
    do {
      piVar2 = *(int **)(local_188[0] + 0x14);
      iVar3 = local_188[0];
      iVar4 = 0;
      if (piVar2 != (int *)0x0) {
        iVar3 = (**(code **)(*piVar2 + 8))(piVar2,IID_ICompositeObject,pvVar1,pvVar1);
        iVar4 = iVar3;
      }
      if ((iVar4 != 0) && (piVar2 = *(int **)(iVar4 + 0x50), piVar2 != (int *)0x0)) {
        (**(code **)(*piVar2 + 0x84))(piVar2,iVar4,iVar3,iVar3);
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_188);
      local_4c[0] = *(int *)(this + 0x94);
    } while (local_188[0] != local_4c[0]);
  }
  local_188[0] = *(int *)(local_4c[0] + 8);
  local_4c[0] = *(int *)(this + 0x94);
  if (local_188[0] != local_4c[0]) {
    do {
      piVar2 = *(int **)(local_188[0] + 0x14);
      uVar6 = 0;
      if (piVar2 != (int *)0x0) {
        uVar6 = (**(code **)(*piVar2 + 8))(piVar2,IID_ICompositeObject,0,0);
      }
      uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
      if (((int)uVar6 != 0) && (*(int *)((int)uVar6 + 0x50) != 0)) {
        std::string::string((string *)local_4c,"",local_14c);
        paVar8 = (allocator *)local_16c;
        puVar7 = &DAT_08663f96;
        std::string::string((string *)local_15c,"",paVar8);
        Debug::Debug(local_13c,4,local_15c,0,local_4c,puVar7,paVar8,uVar5);
        std::operator<<(local_12c,"should not hold any non root parents here");
        Debug::~Debug(local_13c);
        LOCK();
        piVar2 = (int *)(local_15c[0] + -4);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
        }
        LOCK();
        piVar2 = (int *)(local_4c[0] + -4);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
        }
      }
      iVar3 = local_188[0];
      local_16c[0] = local_3c[0];
      local_17c = (int *)std::
                         __simple_alloc<std::_List_node<dice::ref2::world::IObject*>,std::__default_alloc_template<true,0>>
                         ::allocate(1);
      if (local_17c != (undefined4 *)0xfffffff8) {
        local_17c[2] = *(undefined4 *)(iVar3 + 0x14);
      }
      *local_17c = (int)local_16c[0];
      local_17c[1] = local_16c[0][1];
      *(int **)local_16c[0][1] = local_17c;
      local_16c[0][1] = (int)local_17c;
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_188);
      local_4c[0] = *(int *)(this + 0x94);
    } while (local_188[0] != local_4c[0]);
  }
  local_17c = (int *)*local_3c[0];
  if (local_17c != local_3c[0]) {
    do {
      local_16c[0] = local_3c[0];
      (**(code **)(*(int *)local_17c[2] + 0x1c))((int *)local_17c[2]);
      local_17c = (int *)*local_17c;
    } while (local_17c != local_3c[0]);
  }
  local_16c[0] = local_3c[0];
  Hash<std::string,dice::ref2::world::IObject*,dice::ref2::StringHashNoCaseHashFunc>::clear
            ((Hash<std::string,dice::ref2::world::IObject*,dice::ref2::StringHashNoCaseHashFunc> *)
             (this + 0x20));
  piVar2 = *(int **)(this + 0x10);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x24))(piVar2);
  }
  piVar2 = *(int **)(this + 8);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x24))(piVar2);
  }
  piVar2 = *(int **)(this + 0x14);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x24))(piVar2);
  }
  piVar2 = *(int **)(this + 0x18);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x24))(piVar2);
  }
  if (*(int *)(this + 0x4c) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
    ::_M_erase(*(_Rb_tree_node **)(this + 0x48));
    *(int *)(*(int *)(this + 0x48) + 8) = *(int *)(this + 0x48);
    *(undefined4 *)(*(int *)(this + 0x48) + 4) = 0;
    *(int *)(*(int *)(this + 0x48) + 0xc) = *(int *)(this + 0x48);
    *(undefined4 *)(this + 0x4c) = 0;
  }
  if (*(int *)(this + 0x58) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
    ::_M_erase(*(_Rb_tree_node **)(this + 0x54));
    *(int *)(*(int *)(this + 0x54) + 8) = *(int *)(this + 0x54);
    *(undefined4 *)(*(int *)(this + 0x54) + 4) = 0;
    *(int *)(*(int *)(this + 0x54) + 0xc) = *(int *)(this + 0x54);
    *(undefined4 *)(this + 0x58) = 0;
  }
  if (*(int *)(this + 100) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
    ::_M_erase(*(_Rb_tree_node **)(this + 0x60));
    *(int *)(*(int *)(this + 0x60) + 8) = *(int *)(this + 0x60);
    *(undefined4 *)(*(int *)(this + 0x60) + 4) = 0;
    *(int *)(*(int *)(this + 0x60) + 0xc) = *(int *)(this + 0x60);
    *(undefined4 *)(this + 100) = 0;
  }
  if (*(int *)(this + 0x70) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
    ::_M_erase(*(_Rb_tree_node **)(this + 0x6c));
    *(int *)(*(int *)(this + 0x6c) + 8) = *(int *)(this + 0x6c);
    *(undefined4 *)(*(int *)(this + 0x6c) + 4) = 0;
    *(int *)(*(int *)(this + 0x6c) + 0xc) = *(int *)(this + 0x6c);
    *(undefined4 *)(this + 0x70) = 0;
  }
  if (*(int *)(this + 0x40) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x3c) + 4));
    *(int *)(*(int *)(this + 0x3c) + 8) = *(int *)(this + 0x3c);
    *(undefined4 *)(*(int *)(this + 0x3c) + 4) = 0;
    *(int *)(*(int *)(this + 0x3c) + 0xc) = *(int *)(this + 0x3c);
    *(undefined4 *)(this + 0x40) = 0;
  }
  this[0x90] = (ObjectManager)0x0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  std::_List_base<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::clear
            ((_List_base<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *)
             local_3c);
  std::__default_alloc_template<true,0>::deallocate(local_3c[0],0xc);
  return;
}

