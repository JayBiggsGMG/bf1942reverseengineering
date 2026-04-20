// Original: _M_decrement
// Cleaned: M::decrement
// Address: 0x0805CE90


/* std::_Rb_tree_base_iterator::_M_decrement() */

void __thiscall std::_Rb_tree_base_iterator::_M_decrement(_Rb_tree_base_iterator *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)this;
  if ((*piVar1 == 0) && (*(int **)(piVar1[1] + 4) == piVar1)) {
    *(int *)this = piVar1[3];
  }
  else {
    iVar3 = piVar1[2];
    if (iVar3 == 0) {
      iVar3 = piVar1[1];
      if (piVar1 == *(int **)(iVar3 + 8)) {
        do {
          *(int *)this = iVar3;
          iVar3 = *(int *)(iVar3 + 4);
        } while (*(int *)this == *(int *)(iVar3 + 8));
      }
    }
    else {
      for (iVar2 = *(int *)(iVar3 + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
        iVar3 = iVar2;
      }
    }
    *(int *)this = iVar3;
  }
  return;
}

