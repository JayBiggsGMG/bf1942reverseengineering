// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x08360EB0


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  if (param_2 == 0xffff) {
    if (param_1 == 1) {
      std::ios_base::Init::Init((Init *)&std::__ioinit);
      dice::ref2::ConsoleObjects::ConsoleObjects((ConsoleObjects *)dice::ref2::mainConsoleObjects);
    }
    if (param_1 == 0) {
      std::_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::clear
                ((_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>
                  *)(dice::ref2::mainConsoleObjects + 0x18));
      std::
      __simple_alloc<std::_List_node<dice::ref2::ConsoleObject*>,std::__default_alloc_template<true,0>>
      ::deallocate((_List_node *)dice::ref2::mainConsoleObjects._24_4_,1);
      std::
      _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::ConsoleObject*>,std::_Select1st<std::pair<std::string_const,dice::ref2::ConsoleObject*>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::ConsoleObject*>>>
      ::~_Rb_tree((_Rb_tree<std::string,std::pair<std::string_const,dice::ref2::ConsoleObject*>,std::_Select1st<std::pair<std::string_const,dice::ref2::ConsoleObject*>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,dice::ref2::ConsoleObject*>>>
                   *)(dice::ref2::mainConsoleObjects + 0xc));
      dice::ref2::Hash<std::string,std::string,dice::ref2::StringHashFunc>::~Hash
                ((Hash<std::string,std::string,dice::ref2::StringHashFunc> *)
                 dice::ref2::mainConsoleObjects);
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
      return;
    }
  }
  return;
}

