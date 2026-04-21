// Original: _M_destroy_nodes
// Cleaned: destroy::nodes
// Address: 0x08351680


/* std::_Deque_base<std::string, std::allocator<std::string > >::_M_destroy_nodes(std::string**,
   std::string**) */

void __thiscall
std::_Deque_base<std::string,std::allocator<std::string>>::_M_destroy_nodes
          (_Deque_base<std::string,std::allocator<std::string>> *this,string **param_1,
          string **param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    __default_alloc_template<true,0>::deallocate(*param_1,0x200);
  }
  return;
}

