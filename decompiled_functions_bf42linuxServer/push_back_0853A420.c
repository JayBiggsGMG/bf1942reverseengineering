// Original: push_back
// Cleaned: push::back
// Address: 0x0853A420


/* std::deque<dice::bf::ai::MapPos, std::allocator<dice::bf::ai::MapPos>
   >::push_back(dice::bf::ai::MapPos const&) */

void __thiscall
std::deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::push_back
          (deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *this,MapPos *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(this + 0x18);
  if (puVar1 != (undefined4 *)(*(int *)(this + 0x20) + -0xc)) {
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *(undefined4 *)param_1;
      puVar1[1] = *(undefined4 *)(param_1 + 4);
      puVar1[2] = *(undefined4 *)(param_1 + 8);
      iVar2 = *(int *)(this + 0x18);
    }
    *(int *)(this + 0x18) = iVar2 + 0xc;
    return;
  }
  _M_push_back_aux(this,param_1);
  return;
}

