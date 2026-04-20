// Original: addObjectSpawner
// Cleaned: addObjectSpawner
// Address: 0x0816EFC0


/* dice::bf::BFSpawnPointManager::addObjectSpawner(unsigned int, dice::ref2::world::ObjectSpawner*)
    */

void __thiscall
dice::bf::BFSpawnPointManager::addObjectSpawner
          (BFSpawnPointManager *this,uint param_1,ObjectSpawner *param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  ObjectSpawner **ppOVar4;
  uint *puVar5;
  undefined4 local_ac [4];
  undefined4 local_9c [4];
  undefined4 *local_8c [4];
  uint local_7c;
  _List_node *local_78 [3];
  undefined4 *local_6c [4];
  undefined4 *local_5c [4];
  undefined4 *local_4c;
  _List_node *local_48 [3];
  uint local_3c;
  uint local_2c [7];
  
  puVar5 = &param_1;
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::list<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>>,std::_Select1st<std::pair<unsigned_int_const,std::list<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::list<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>>>>
  ::find(local_2c);
  local_3c = *(uint *)(this + 0x40);
  if (local_2c[0] == local_3c) {
    local_6c[0] = (undefined4 *)
                  std::
                  __simple_alloc<std::_List_node<dice::ref2::world::ObjectSpawner*>,std::__default_alloc_template<true,0>>
                  ::allocate(1);
    *local_6c[0] = local_6c[0];
    local_6c[0][1] = local_6c[0];
    ppOVar4 = &param_2;
    local_5c[0] = local_6c[0];
    local_4c = (undefined4 *)
               std::
               list<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>
               ::_M_create_node((list<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>
                                 *)local_5c,ppOVar4);
    uVar1 = param_1;
    *local_4c = local_6c[0];
    local_4c[1] = local_6c[0][1];
    *(undefined4 **)local_6c[0][1] = local_4c;
    local_6c[0][1] = local_4c;
    uVar3 = 0;
    local_8c[0] = (undefined4 *)
                  std::
                  __simple_alloc<std::_List_node<dice::ref2::world::ObjectSpawner*>,std::__default_alloc_template<true,0>>
                  ::allocate(1);
    *local_8c[0] = local_8c[0];
    local_8c[0][1] = local_8c[0];
    local_ac[0] = *local_8c[0];
    local_9c[0] = local_ac[0];
    std::list<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>::
    _M_insert_dispatch<std::_List_iterator<dice::ref2::world::ObjectSpawner*,dice::ref2::world::ObjectSpawner*const&,dice::ref2::world::ObjectSpawner*const*>>
              (local_8c,local_ac,*local_5c[0],local_5c[0],uVar3 & 0xffffff00,ppOVar4,puVar5);
    local_4c = (undefined4 *)uVar1;
    uVar3 = 0;
    local_48[0] = (_List_node *)
                  std::
                  __simple_alloc<std::_List_node<dice::ref2::world::ObjectSpawner*>,std::__default_alloc_template<true,0>>
                  ::allocate(1);
    *(_List_node **)local_48[0] = local_48[0];
    *(_List_node **)(local_48[0] + 4) = local_48[0];
    local_ac[0] = *(undefined4 *)local_48[0];
    local_9c[0] = local_ac[0];
    std::list<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>::
    _M_insert_dispatch<std::_List_iterator<dice::ref2::world::ObjectSpawner*,dice::ref2::world::ObjectSpawner*const&,dice::ref2::world::ObjectSpawner*const*>>
              ((_List_base<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>
                *)local_48,local_9c,*local_8c[0],local_8c[0],uVar3 & 0xffffff00);
    local_7c = (uint)local_4c;
    uVar3 = 0;
    local_78[0] = (_List_node *)
                  std::
                  __simple_alloc<std::_List_node<dice::ref2::world::ObjectSpawner*>,std::__default_alloc_template<true,0>>
                  ::allocate(1);
    *(_List_node **)local_78[0] = local_78[0];
    *(_List_node **)(local_78[0] + 4) = local_78[0];
    local_ac[0] = *(undefined4 *)local_78[0];
    local_9c[0] = local_ac[0];
    std::list<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>::
    _M_insert_dispatch<std::_List_iterator<dice::ref2::world::ObjectSpawner*,dice::ref2::world::ObjectSpawner*const&,dice::ref2::world::ObjectSpawner*const*>>
              ((_List_base<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>
                *)local_78,local_9c,*(undefined4 *)local_48[0],local_48[0],uVar3 & 0xffffff00);
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::list<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>>,std::_Select1st<std::pair<unsigned_int_const,std::list<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::list<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>>>>
    ::insert_unique((pair *)local_6c);
    std::
    _List_base<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>
    ::clear((_List_base<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>
             *)local_78);
    std::
    __simple_alloc<std::_List_node<dice::ref2::world::ObjectSpawner*>,std::__default_alloc_template<true,0>>
    ::deallocate(local_78[0],1);
    std::
    _List_base<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>
    ::clear((_List_base<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>
             *)local_48);
    std::
    __simple_alloc<std::_List_node<dice::ref2::world::ObjectSpawner*>,std::__default_alloc_template<true,0>>
    ::deallocate(local_48[0],1);
    std::
    _List_base<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>
    ::clear((_List_base<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>
             *)local_8c);
    std::__default_alloc_template<true,0>::deallocate(local_8c[0],0xc);
    std::
    _List_base<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>
    ::clear((_List_base<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>
             *)local_5c);
    std::__default_alloc_template<true,0>::deallocate(local_5c[0],0xc);
  }
  else {
    local_5c[0] = *(undefined4 **)(local_2c[0] + 0x14);
    piVar2 = (int *)std::__default_alloc_template<true,0>::allocate(0xc);
    if (piVar2 != (int *)0xfffffff8) {
      piVar2[2] = (int)param_2;
    }
    *piVar2 = (int)local_5c[0];
    piVar2[1] = *(int *)((int)local_5c[0] + 4);
    **(int **)((int)local_5c[0] + 4) = (int)piVar2;
    *(int **)((int)local_5c[0] + 4) = piVar2;
  }
  return;
}

