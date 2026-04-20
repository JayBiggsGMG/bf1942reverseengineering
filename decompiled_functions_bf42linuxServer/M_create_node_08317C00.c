// Original: _M_create_node
// Cleaned: create::node
// Address: 0x08317C00


/* std::list<std::string, std::allocator<std::string > >::_M_create_node(std::string const&) */

int __thiscall
std::list<std::string,std::allocator<std::string>>::_M_create_node
          (list<std::string,std::allocator<std::string>> *this,string *param_1)

{
  int iVar1;
  
  iVar1 = __default_alloc_template<true,0>::allocate(0xc);
  if ((string *)(iVar1 + 8) != (string *)0x0) {
    string::string((string *)(iVar1 + 8),param_1);
  }
  return iVar1;
}

