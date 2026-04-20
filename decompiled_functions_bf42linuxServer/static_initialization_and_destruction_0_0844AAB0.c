// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x0844AAB0


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  if (param_2 == 0xffff) {
    if (param_1 == 1) {
      std::ios_base::Init::Init((Init *)&std::__ioinit);
      dice::ref2::rend::(anonymous_namespace)::myList =
           (void *)std::
                   __simple_alloc<std::_List_node<dice::ref2::ConsoleObject*>,std::__default_alloc_template<true,0>>
                   ::allocate(1);
      *(void **)dice::ref2::rend::(anonymous_namespace)::myList =
           dice::ref2::rend::(anonymous_namespace)::myList;
      *(void **)((int)dice::ref2::rend::(anonymous_namespace)::myList + 4) =
           dice::ref2::rend::(anonymous_namespace)::myList;
    }
    if (param_1 == 0) {
      std::_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::clear
                ((_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>
                  *)&dice::ref2::rend::(anonymous_namespace)::myList);
      std::__default_alloc_template<true,0>::deallocate
                (dice::ref2::rend::(anonymous_namespace)::myList,0xc);
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
    }
  }
  return;
}

