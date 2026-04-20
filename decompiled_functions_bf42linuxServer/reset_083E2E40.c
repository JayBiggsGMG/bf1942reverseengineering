// Original: reset
// Cleaned: reset
// Address: 0x083E2E40


/* dice::ref2::io::OldConsole::Level::reset() */

void __thiscall dice::ref2::io::OldConsole::Level::reset(Level *this)

{
  string *psVar1;
  undefined1 *puVar2;
  int iVar3;
  bool bVar4;
  size_t __n;
  void *__dest;
  
  if (*(int *)(this + 4) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
    ::_M_erase(*(_Rb_tree_node **)this);
    *(int *)(*(int *)this + 8) = *(int *)this;
    *(undefined4 *)(*(int *)this + 4) = 0;
    *(int *)(*(int *)this + 0xc) = *(int *)this;
    *(undefined4 *)(this + 4) = 0;
  }
  if (*(int *)(this + 0x10) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,dice::ref2::NoCaseStringCompare,std::allocator<std::pair<std::string_const,std::string>>>
    ::_M_erase(*(_Rb_tree_node **)(this + 0xc));
    *(int *)(*(int *)(this + 0xc) + 8) = *(int *)(this + 0xc);
    *(undefined4 *)(*(int *)(this + 0xc) + 4) = 0;
    *(int *)(*(int *)(this + 0xc) + 0xc) = *(int *)(this + 0xc);
    *(undefined4 *)(this + 0x10) = 0;
  }
  this[0x18] = (Level)0x0;
  psVar1 = (string *)(this + 0x24);
  std::_List_base<std::string,std::allocator<std::string>>::clear
            ((_List_base<std::string,std::allocator<std::string>> *)(this + 0x1c));
  *(undefined4 *)(this + 0x20) = 0;
  __n = strlen("");
  if (std::string::_Rep::_S_max_size < __n) {
    std::__throw_length_error("basic_string::assign");
  }
  puVar2 = *(undefined1 **)(this + 0x24);
  bVar4 = false;
  if (((0 < *(int *)(puVar2 + -4)) || (&DAT_08663f96 < puVar2)) ||
     (puVar2 + *(int *)(puVar2 + -0xc) < &DAT_08663f96)) {
    bVar4 = true;
  }
  if (bVar4) {
    iVar3 = *(int *)psVar1;
    std::string::_M_replace_safe<char_const*>
              (psVar1,iVar3,iVar3 + *(int *)(iVar3 + -0xc),&DAT_08663f96,&DAT_08663f96 + __n);
    goto LAB_083e2ef0;
  }
  __dest = *(void **)psVar1;
  if ((uint)((int)&DAT_08663f96 + -(int)__dest) < __n) {
    if (-(int)__dest != -0x8663f96) {
      memmove(__dest,&DAT_08663f96,__n);
      goto LAB_083e2f6e;
    }
  }
  else {
    memcpy(__dest,&DAT_08663f96,__n);
LAB_083e2f6e:
    __dest = *(void **)psVar1;
  }
  *(size_t *)((int)__dest + -0xc) = __n;
  *(undefined1 *)(__n + *(int *)psVar1) = std::string::_Rep::_S_terminal;
LAB_083e2ef0:
  strlen("");
  std::string::assign((char *)(this + 0x28),0x8663f96);
  strlen("");
  std::string::assign((char *)(this + 0x2c),0x8663f96);
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  this[0x3c] = (Level)0x0;
  this[0x3e] = (Level)0x0;
  this[0x3f] = (Level)0x0;
  this[0x3d] = (Level)0x0;
  this[0x40] = (Level)0x0;
  return;
}

