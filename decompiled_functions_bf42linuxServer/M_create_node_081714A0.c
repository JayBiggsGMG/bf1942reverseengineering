// Original: _M_create_node
// Cleaned: create::node
// Address: 0x081714A0


/* std::list<dice::ref2::world::ObjectSpawner*, std::allocator<dice::ref2::world::ObjectSpawner*>
   >::_M_create_node(dice::ref2::world::ObjectSpawner* const&) */

int __thiscall
std::list<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>::
_M_create_node(list<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>
               *this,ObjectSpawner **param_1)

{
  int iVar1;
  
  iVar1 = __default_alloc_template<true,0>::allocate(0xc);
  if (iVar1 != -8) {
    *(ObjectSpawner **)(iVar1 + 8) = *param_1;
  }
  return iVar1;
}

