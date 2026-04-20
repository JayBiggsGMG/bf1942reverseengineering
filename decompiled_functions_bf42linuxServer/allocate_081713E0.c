// Original: allocate
// Cleaned: allocate
// Address: 0x081713E0


/* std::__simple_alloc<std::_Rb_tree_node<std::pair<unsigned int const,
   std::list<dice::ref2::world::ObjectSpawner*, std::allocator<dice::ref2::world::ObjectSpawner*> >
   > >, std::__default_alloc_template<true, 0> >::allocate(unsigned int) */

undefined4
std::
__simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,std::list<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>>>,std::__default_alloc_template<true,0>>
::allocate(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = __default_alloc_template<true,0>::allocate(param_1 * 0x18);
  }
  return uVar1;
}

