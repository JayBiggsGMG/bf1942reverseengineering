// Original: ~_List_base
// Cleaned: base
// Address: 0x08171550


/* std::_List_base<dice::ref2::world::ObjectSpawner*,
   std::allocator<dice::ref2::world::ObjectSpawner*> >::~_List_base() */

void __thiscall
std::_List_base<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>
::~_List_base(_List_base<dice::ref2::world::ObjectSpawner*,std::allocator<dice::ref2::world::ObjectSpawner*>>
              *this)

{
  clear(this);
  __default_alloc_template<true,0>::deallocate(*(void **)this,0xc);
  return;
}

