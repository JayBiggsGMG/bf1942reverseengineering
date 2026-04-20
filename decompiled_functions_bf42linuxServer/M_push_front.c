// Original: _M_push_front_aux
// Cleaned: push::front
// Address: 0x083CF0E0


/* std::deque<unsigned int, std::allocator<unsigned int> >::_M_push_front_aux(unsigned int const&)
    */

void __thiscall
std::deque<unsigned_int,std::allocator<unsigned_int>>::_M_push_front_aux
          (deque<unsigned_int,std::allocator<unsigned_int>> *this,uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0x14);
  uVar1 = *param_1;
  if (iVar3 - *(int *)this >> 2 == 0) {
    _M_reallocate_map(this,1,true);
    iVar3 = *(int *)(this + 0x14);
  }
  uVar2 = __default_alloc_template<true,0>::allocate(0x200);
  *(undefined4 *)(iVar3 + -4) = uVar2;
  iVar3 = *(int *)(this + 0x14);
  *(int *)(this + 0x14) = iVar3 + -4;
  iVar3 = *(int *)(iVar3 + -4);
  *(int *)(this + 0xc) = iVar3;
  *(int *)(this + 0x10) = iVar3 + 0x200;
  iVar3 = *(int *)(this + 0x10) + -4;
  *(int *)(this + 8) = iVar3;
  if (iVar3 != 0) {
    *(uint *)(*(int *)(this + 0x10) + -4) = uVar1;
  }
  return;
}

