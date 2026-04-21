// Original: _M_erase
// Cleaned: M::erase
// Address: 0x081709A0


/* std::_Rb_tree<unsigned int, std::pair<unsigned int const,
   std::list<dice::ref2::world::ObjectSpawner*, std::allocator<dice::ref2::world::ObjectSpawner*> >
   >, std::_Select1st<std::pair<unsigned int const, std::list<dice::ref2::world::ObjectSpawner*,
   std::allocator<dice::ref2::world::ObjectSpawner*> > > >, std::less<unsigned int>,
   std::allocator<std::pair<unsigned int const, std::list<dice::ref2::world::ObjectSpawner*,
   std::allocator<dice::ref2::world::ObjectSpawner*> > > >
   >::_M_erase(std::_Rb_tree_node<std::pair<unsigned int const,
   std::list<dice::ref2::world::ObjectSpawner*, std::allocator<dice::ref2::world::ObjectSpawner*> >
   > >*) */

void __thiscall
std::
_Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::list<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>>,std::_Select1st<std::pair<unsigned_int_const,std::list<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::list<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>>>>
::_M_erase(_Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::list<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>>,std::_Select1st<std::pair<unsigned_int_const,std::list<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::list<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;
  
  while (param_1 != (_Rb_tree_node *)0x0) {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 8);
    _List_base<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>
    ::~_List_base((_List_base<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>
                   *)(param_1 + 0x14));
    __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,std::list<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>>>,std::__default_alloc_template<true,0>>
    ::deallocate(param_1,1);
    param_1 = p_Var1;
  }
  return;
}

