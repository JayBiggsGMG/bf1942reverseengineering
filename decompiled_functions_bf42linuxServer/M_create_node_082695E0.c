// Original: _M_create_node
// Cleaned: create::node
// Address: 0x082695E0


/* std::list<dice::ref2::world::IPlayer*, std::allocator<dice::ref2::world::IPlayer*>
   >::_M_create_node(dice::ref2::world::IPlayer* const&) */

int __thiscall
std::list<dice::ref2::world::IPlayer*,std::allocator<dice::ref2::world::IPlayer*>>::_M_create_node
          (list<dice::ref2::world::IPlayer*,std::allocator<dice::ref2::world::IPlayer*>> *this,
          IPlayer **param_1)

{
  int iVar1;
  
  iVar1 = __default_alloc_template<true,0>::allocate(0xc);
  if (iVar1 != -8) {
    *(IPlayer **)(iVar1 + 8) = *param_1;
  }
  return iVar1;
}

