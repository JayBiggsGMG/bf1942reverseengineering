// Original: _M_increment
// Cleaned: M::increment
// Address: 0x08057350


/* std::_Rb_tree_base_iterator::_M_increment() */

void __thiscall std::_Rb_tree_base_iterator::_M_increment(_Rb_tree_base_iterator *this)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)this;
  iVar1 = *(int *)(iVar2 + 0xc);
  if (iVar1 == 0) {
    iVar1 = *(int *)(iVar2 + 4);
    if (iVar2 == *(int *)(iVar1 + 0xc)) {
      do {
        *(int *)this = iVar1;
        iVar1 = *(int *)(iVar1 + 4);
        iVar2 = *(int *)this;
      } while (iVar2 == *(int *)(iVar1 + 0xc));
    }
    if (*(int *)(iVar2 + 0xc) != iVar1) {
      *(int *)this = iVar1;
    }
  }
  else {
    *(int *)this = iVar1;
    for (iVar2 = *(int *)(iVar1 + 8); iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)) {
      iVar2 = *(int *)(*(int *)this + 8);
      *(int *)this = iVar2;
    }
  }
  return;
}

