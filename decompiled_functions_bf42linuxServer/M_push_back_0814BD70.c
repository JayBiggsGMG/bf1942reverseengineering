// Original: _M_push_back_aux
// Cleaned: push::back
// Address: 0x0814BD70


/* std::deque<unsigned short, std::allocator<unsigned short> >::_M_push_back_aux(unsigned short
   const&) */

void __thiscall
std::deque<unsigned_short,std::allocator<unsigned_short>>::_M_push_back_aux
          (deque<unsigned_short,std::allocator<unsigned_short>> *this,ushort *param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = *param_1;
  iVar3 = *(int *)(this + 0x24);
  if ((uint)(*(int *)(this + 4) - (iVar3 - *(int *)this >> 2)) < 2) {
    _M_reallocate_map(this,1,false);
    iVar3 = *(int *)(this + 0x24);
  }
  uVar2 = __default_alloc_template<true,0>::allocate(0x200);
  *(undefined4 *)(iVar3 + 4) = uVar2;
  if (*(ushort **)(this + 0x18) != (ushort *)0x0) {
    **(ushort **)(this + 0x18) = uVar1;
  }
  iVar3 = *(int *)(this + 0x24);
  *(int *)(this + 0x24) = iVar3 + 4;
  iVar3 = *(int *)(iVar3 + 4);
  *(int *)(this + 0x1c) = iVar3;
  *(int *)(this + 0x20) = iVar3 + 0x200;
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(this + 0x1c);
  return;
}

