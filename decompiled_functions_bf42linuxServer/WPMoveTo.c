// Original: WPMoveTo
// Cleaned: WPMoveTo
// Address: 0x0853E000


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::WPMoveTo::WPMoveTo(float, unsigned int, std::list<dice::ref2::Pos3,
   std::allocator<dice::ref2::Pos3> >&, int) */

void __thiscall
dice::bf::ai::WPMoveTo::WPMoveTo
          (WPMoveTo *this,float param_1,uint param_2,list *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  float local_70;
  int *local_2c;
  
  local_70 = _DAT_08679588;
  this[4] = (WPMoveTo)0x1;
  this[5] = (WPMoveTo)0x0;
  this[6] = (WPMoveTo)0x0;
  *(undefined ***)this = &PTR__WPMoveTo_0870b2c8;
  if (param_1 <= local_70) {
  }
  else {
    local_70 = param_1;
  }
  *(float *)(this + 8) = local_70;
  *(uint *)(this + 0xc) = param_2;
  uVar5 = std::__default_alloc_template<true,0>::allocate(0x18);
  *(undefined4 *)(this + 0x10) = uVar5;
  *(undefined4 *)uVar5 = uVar5;
  *(int *)(*(int *)(this + 0x10) + 4) = *(int *)(this + 0x10);
  this[0x14] = (WPMoveTo)0x0;
  std::_List_base<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>::
  clear((_List_base<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
         *)(this + 0x10));
  local_2c = (int *)**(int **)param_3;
  if (local_2c != *(int **)param_3) {
    do {
      iVar1 = local_2c[2];
      iVar2 = local_2c[3];
      iVar3 = local_2c[4];
      iVar4 = *(int *)(this + 0x10);
      piVar6 = (int *)std::
                      __simple_alloc<std::_List_node<std::pair<dice::ref2::Pos3,int>>,std::__default_alloc_template<true,0>>
                      ::allocate(1);
      if (piVar6 != (int *)0xfffffff8) {
        piVar6[2] = iVar1;
        piVar6[3] = iVar2;
        piVar6[4] = iVar3;
        piVar6[5] = -1;
      }
      *piVar6 = iVar4;
      piVar6[1] = *(int *)(iVar4 + 4);
      **(undefined4 **)(iVar4 + 4) = piVar6;
      *(int **)(iVar4 + 4) = piVar6;
      local_2c = (int *)*local_2c;
    } while (local_2c != (int *)*(int *)param_3);
  }
  piVar6 = *(int **)(this + 0x10);
  if ((int *)*piVar6 != piVar6) {
    *(int *)(piVar6[1] + 0x14) = param_4;
  }
  return;
}

