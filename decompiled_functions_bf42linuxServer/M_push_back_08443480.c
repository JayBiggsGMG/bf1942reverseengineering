// Original: _M_push_back_aux
// Cleaned: push::back
// Address: 0x08443480


/* std::deque<bool, std::allocator<bool> >::_M_push_back_aux(bool const&) */

void __thiscall
std::deque<bool,std::allocator<bool>>::_M_push_back_aux
          (deque<bool,std::allocator<bool>> *this,bool *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  
  bVar1 = *param_1;
  iVar3 = *(int *)(this + 0x24);
  if ((uint)(*(int *)(this + 4) - (iVar3 - *(int *)this >> 2)) < 2) {
    _M_reallocate_map(this,1,false);
    iVar3 = *(int *)(this + 0x24);
  }
  uVar2 = __default_alloc_template<true,0>::allocate(0x200);
  *(undefined4 *)(iVar3 + 4) = uVar2;
  if (*(undefined1 **)(this + 0x18) != (undefined1 *)0x0) {
    **(undefined1 **)(this + 0x18) = bVar1;
  }
  iVar3 = *(int *)(this + 0x24);
  *(int *)(this + 0x24) = iVar3 + 4;
  iVar3 = *(int *)(iVar3 + 4);
  *(int *)(this + 0x1c) = iVar3;
  *(int *)(this + 0x20) = iVar3 + 0x200;
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(this + 0x1c);
  return;
}

