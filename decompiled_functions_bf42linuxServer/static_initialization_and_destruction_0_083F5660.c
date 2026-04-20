// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x083F5660


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  allocator *paVar1;
  int *piVar2;
  int iVar3;
  OldConsole *pOVar4;
  
  if (param_2 == 0xffff) {
    if (param_1 == 1) {
      std::ios_base::Init::Init((Init *)&std::__ioinit);
      dice::ref2::io::secondaryConsoles = (_Rb_tree_node *)0x0;
      dice::ref2::io::secondaryConsoles =
           (_Rb_tree_node *)
           std::
           __simple_alloc<std::_Rb_tree_node<dice::ref2::io::Console*>,std::__default_alloc_template<true,0>>
           ::allocate(1);
      DAT_08752854 = 0;
      *(undefined4 *)dice::ref2::io::secondaryConsoles = 0;
      *(undefined4 *)(dice::ref2::io::secondaryConsoles + 4) = 0;
      *(_Rb_tree_node **)(dice::ref2::io::secondaryConsoles + 8) = dice::ref2::io::secondaryConsoles
      ;
      *(_Rb_tree_node **)(dice::ref2::io::secondaryConsoles + 0xc) =
           dice::ref2::io::secondaryConsoles;
      pOVar4 = operator_new(0x4a0);
      dice::ref2::io::OldConsole::OldConsole(pOVar4,true);
      dice::ref2::io::mainConsole = pOVar4;
      pOVar4 = operator_new(0x4a0);
      dice::ref2::io::OldConsole::OldConsole(pOVar4,false);
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::io::Console::ignoredString_ = &DAT_0871273c;
      dice::ref2::io::remoteConsole = pOVar4;
      dice::ref2::io::Console::ignoredStringList_ =
           (void *)std::
                   __simple_alloc<std::_List_node<std::string>,std::__default_alloc_template<true,0>>
                   ::allocate(1);
      *(void **)dice::ref2::io::Console::ignoredStringList_ =
           dice::ref2::io::Console::ignoredStringList_;
      *(void **)((int)dice::ref2::io::Console::ignoredStringList_ + 4) =
           dice::ref2::io::Console::ignoredStringList_;
      dice::ref2::io::activeMethodConsole = dice::ref2::io::mainConsole;
    }
    if (param_1 == 0) {
      std::_List_base<std::string,std::allocator<std::string>>::clear
                ((_List_base<std::string,std::allocator<std::string>> *)
                 &dice::ref2::io::Console::ignoredStringList_);
      std::__default_alloc_template<true,0>::deallocate
                (dice::ref2::io::Console::ignoredStringList_,0xc);
      paVar1 = (allocator *)(dice::ref2::io::Console::ignoredString_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::io::Console::ignoredString_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
    }
    if (param_1 == 0) {
      if (DAT_08752854 != 0) {
        std::
        _Rb_tree<dice::ref2::io::Console*,dice::ref2::io::Console*,std::_Identity<dice::ref2::io::Console*>,std::less<dice::ref2::io::Console*>,std::allocator<dice::ref2::io::Console*>>
        ::_M_erase(*(_Rb_tree_node **)(dice::ref2::io::secondaryConsoles + 4));
        *(_Rb_tree_node **)(dice::ref2::io::secondaryConsoles + 8) =
             dice::ref2::io::secondaryConsoles;
        *(undefined4 *)(dice::ref2::io::secondaryConsoles + 4) = 0;
        *(_Rb_tree_node **)(dice::ref2::io::secondaryConsoles + 0xc) =
             dice::ref2::io::secondaryConsoles;
        DAT_08752854 = 0;
      }
      std::
      __simple_alloc<std::_Rb_tree_node<dice::ref2::io::Console*>,std::__default_alloc_template<true,0>>
      ::deallocate(dice::ref2::io::secondaryConsoles,1);
    }
    if (param_1 == 0) {
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
    }
  }
  return;
}

