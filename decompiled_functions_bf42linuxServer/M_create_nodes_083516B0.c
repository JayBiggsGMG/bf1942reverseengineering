// Original: _M_create_nodes
// Cleaned: create::nodes
// Address: 0x083516B0


/* std::_Deque_base<std::string, std::allocator<std::string > >::_M_create_nodes(std::string**,
   std::string**) */

void __thiscall
std::_Deque_base<std::string,std::allocator<std::string>>::_M_create_nodes
          (_Deque_base<std::string,std::allocator<std::string>> *this,string **param_1,
          string **param_2)

{
  string *psVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    psVar1 = (string *)__default_alloc_template<true,0>::allocate(0x200);
    *param_1 = psVar1;
  }
  return;
}

