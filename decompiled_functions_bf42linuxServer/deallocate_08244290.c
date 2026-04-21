// Original: deallocate
// Cleaned: deallocate
// Address: 0x08244290


/* std::__simple_alloc<std::set<dice::ref2::world::IPortalEventCallback*,
   std::less<dice::ref2::world::IPortalEventCallback*>,
   std::allocator<dice::ref2::world::IPortalEventCallback*> >*, std::__default_alloc_template<true,
   0> >::deallocate(std::set<dice::ref2::world::IPortalEventCallback*,
   std::less<dice::ref2::world::IPortalEventCallback*>,
   std::allocator<dice::ref2::world::IPortalEventCallback*> >**, unsigned int) */

void std::
     __simple_alloc<std::set<dice::ref2::world::IPortalEventCallback*,std::less<dice::ref2::world::IPortalEventCallback*>,std::allocator<dice::ref2::world::IPortalEventCallback*>>*,std::__default_alloc_template<true,0>>
     ::deallocate(set **param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 2);
  return;
}

