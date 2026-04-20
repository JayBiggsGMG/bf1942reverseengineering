// Original: __tcf_1
// Cleaned: tcf::1
// Address: 0x080D8630


void __tcf_1(void)

{
  if (DAT_0871f314 != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
    ::_M_erase(*(_Rb_tree_node **)(dice::bf::Setup::getServerInfoIcon(std::string)::cache + 4));
    *(_Rb_tree_node **)(dice::bf::Setup::getServerInfoIcon(std::string)::cache + 8) =
         dice::bf::Setup::getServerInfoIcon(std::string)::cache;
    *(undefined4 *)(dice::bf::Setup::getServerInfoIcon(std::string)::cache + 4) = 0;
    *(_Rb_tree_node **)(dice::bf::Setup::getServerInfoIcon(std::string)::cache + 0xc) =
         dice::bf::Setup::getServerInfoIcon(std::string)::cache;
    DAT_0871f314 = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<std::string_const,std::string>>,std::__default_alloc_template<true,0>>
  ::deallocate(dice::bf::Setup::getServerInfoIcon(std::string)::cache,1);
  return;
}

