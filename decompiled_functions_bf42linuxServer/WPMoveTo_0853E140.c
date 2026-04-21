// Original: WPMoveTo
// Cleaned: WPMoveTo
// Address: 0x0853E140


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::WPMoveTo::WPMoveTo(float, unsigned int, std::list<dice::ref2::Pos3,
   std::allocator<dice::ref2::Pos3> >&, int) */

void __thiscall
dice::bf::ai::WPMoveTo::WPMoveTo
          (WPMoveTo *this,float param_1,uint param_2,list *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  float local_70;
  int local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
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
  uVar2 = std::
          __simple_alloc<std::_List_node<std::pair<dice::ref2::Pos3,int>>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x10) = uVar2;
  *(undefined4 *)uVar2 = uVar2;
  *(int *)(*(int *)(this + 0x10) + 4) = *(int *)(this + 0x10);
  this[0x14] = (WPMoveTo)0x0;
  std::_List_base<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>::
  clear((_List_base<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
         *)(this + 0x10));
  local_2c = (int *)**(int **)param_3;
  if (local_2c != *(int **)param_3) {
    do {
      local_3c = local_2c[2];
      local_38 = local_2c[3];
      local_34 = local_2c[4];
      local_30 = 0xffffffff;
      iVar1 = *(int *)(this + 0x10);
      piVar3 = (int *)std::
                      list<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
                      ::_M_create_node((list<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>
                                        *)(this + 0x10),(pair *)&local_3c);
      *piVar3 = iVar1;
      piVar3[1] = *(int *)(iVar1 + 4);
      **(undefined4 **)(iVar1 + 4) = piVar3;
      *(int **)(iVar1 + 4) = piVar3;
      local_2c = (int *)*local_2c;
    } while (local_2c != (int *)*(int *)param_3);
  }
  piVar3 = *(int **)(this + 0x10);
  if ((int *)*piVar3 != piVar3) {
    *(int *)(piVar3[1] + 0x14) = param_4;
  }
  return;
}

