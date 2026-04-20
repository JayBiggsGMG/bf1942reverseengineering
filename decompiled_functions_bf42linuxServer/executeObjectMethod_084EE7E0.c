// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084EE7E0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass362::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass362::executeObjectMethod(ConsoleClass362 *this)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_4c [4];
  undefined4 local_3c;
  undefined4 *local_2c [7];
  
  if (*(int *)(this + 0x1c) == 2) {
    puVar1 = *(undefined4 **)(this + 0x24);
    uVar2 = **(uint **)(this + 0x20);
    uVar3 = 0;
    local_2c[0] = (undefined4 *)
                  std::
                  __simple_alloc<std::_List_node<dice::ref2::Vec2>,std::__default_alloc_template<true,0>>
                  ::allocate(1);
    *local_2c[0] = local_2c[0];
    local_2c[0][1] = local_2c[0];
    local_4c[0] = *local_2c[0];
    local_3c = local_4c[0];
    std::list<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::
    _M_insert_dispatch<std::_List_iterator<dice::ref2::Vec2,dice::ref2::Vec2_const&,dice::ref2::Vec2_const*>>
              (local_2c,local_4c,*(undefined4 *)*puVar1,(undefined4 *)*puVar1,uVar3 & 0xffffff00);
    this[0xa0] = (ConsoleClass362)0x0;
    AIConsole::setMapSpawnPoints(AIConsole::m_instance,uVar2,(list *)local_2c);
    std::_List_base<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::clear
              ((_List_base<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)local_2c);
    std::__default_alloc_template<true,0>::deallocate(local_2c[0],0x10);
  }
  return 0;
}

