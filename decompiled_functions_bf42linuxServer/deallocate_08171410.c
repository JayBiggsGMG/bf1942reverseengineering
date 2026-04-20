// Original: deallocate
// Cleaned: deallocate
// Address: 0x08171410


/* std::__simple_alloc<std::_Rb_tree_node<std::pair<unsigned int const,
   std::list<dice::ref2::world::ObjectSpawner*, std::allocator<dice::ref2::world::ObjectSpawner*> >
   > >, std::__default_alloc_template<true, 0> >::deallocate(std::_Rb_tree_node<std::pair<unsigned
   int const, std::list<dice::ref2::world::ObjectSpawner*,
   std::allocator<dice::ref2::world::ObjectSpawner*> > > >*, unsigned int) */

void std::
     __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,std::list<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>>>,std::__default_alloc_template<true,0>>
     ::deallocate(_Rb_tree_node *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 * 0x18);
  return;
}

