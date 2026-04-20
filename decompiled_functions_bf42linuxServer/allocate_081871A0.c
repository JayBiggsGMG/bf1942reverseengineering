// Original: allocate
// Cleaned: allocate
// Address: 0x081871A0


/* std::__simple_alloc<std::_List_node<std::pair<unsigned int, std::string > >,
   std::__default_alloc_template<true, 0> >::allocate(unsigned int) */

undefined4
std::
__simple_alloc<std::_List_node<std::pair<unsigned_int,std::string>>,std::__default_alloc_template<true,0>>
::allocate(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = __default_alloc_template<true,0>::allocate(param_1 << 4);
  }
  return uVar1;
}

