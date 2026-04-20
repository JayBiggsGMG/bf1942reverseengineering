// Original: _M_push_back_aux
// Cleaned: push::back
// Address: 0x08537F00


/* std::deque<dice::bf::ai::MapPos, std::allocator<dice::bf::ai::MapPos>
   >::_M_push_back_aux(dice::bf::ai::MapPos const&) */

void __thiscall
std::deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::_M_push_back_aux
          (deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *this,MapPos *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  
  uVar1 = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar3 = *(undefined4 *)(param_1 + 8);
  iVar6 = *(int *)(this + 0x24);
  if ((uint)(*(int *)(this + 4) - (iVar6 - *(int *)this >> 2)) < 2) {
    _M_reallocate_map(this,1,false);
    iVar6 = *(int *)(this + 0x24);
  }
  uVar5 = __default_alloc_template<true,0>::allocate(0x1f8);
  *(undefined4 *)(iVar6 + 4) = uVar5;
  puVar4 = *(undefined4 **)(this + 0x18);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = uVar1;
    puVar4[1] = uVar2;
    puVar4[2] = uVar3;
  }
  iVar6 = *(int *)(this + 0x24);
  *(int *)(this + 0x24) = iVar6 + 4;
  iVar6 = *(int *)(iVar6 + 4);
  *(int *)(this + 0x1c) = iVar6;
  *(int *)(this + 0x20) = iVar6 + 0x1f8;
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(this + 0x1c);
  return;
}

