// Original: _M_push_front_aux
// Cleaned: push::front
// Address: 0x0853A930


/* std::deque<dice::bf::ai::MapPos, std::allocator<dice::bf::ai::MapPos>
   >::_M_push_front_aux(dice::bf::ai::MapPos const&) */

void __thiscall
std::deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::_M_push_front_aux
          (deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *this,MapPos *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar1 = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar3 = *(undefined4 *)(param_1 + 8);
  iVar5 = *(int *)(this + 0x14);
  if (iVar5 - *(int *)this >> 2 == 0) {
    _M_reallocate_map(this,1,true);
    iVar5 = *(int *)(this + 0x14);
  }
  uVar4 = __default_alloc_template<true,0>::allocate(0x1f8);
  *(undefined4 *)(iVar5 + -4) = uVar4;
  iVar5 = *(int *)(this + 0x14);
  *(int *)(this + 0x14) = iVar5 + -4;
  iVar5 = *(int *)(iVar5 + -4);
  *(int *)(this + 0xc) = iVar5;
  *(int *)(this + 0x10) = iVar5 + 0x1f8;
  iVar5 = *(int *)(this + 0x10);
  *(int *)(this + 8) = iVar5 + -0xc;
  if (iVar5 + -0xc != 0) {
    *(undefined4 *)(iVar5 + -0xc) = uVar1;
    *(undefined4 *)(iVar5 + -8) = uVar2;
    *(undefined4 *)(iVar5 + -4) = uVar3;
  }
  return;
}

