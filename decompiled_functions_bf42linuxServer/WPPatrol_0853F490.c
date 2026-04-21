// Original: WPPatrol
// Cleaned: WPPatrol
// Address: 0x0853F490


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::WPPatrol::WPPatrol(float, unsigned int, std::list<dice::ref2::Pos3,
   std::allocator<dice::ref2::Pos3> >&) */

void __thiscall
dice::bf::ai::WPPatrol::WPPatrol(WPPatrol *this,float param_1,uint param_2,list *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  float local_50;
  int *local_2c;
  
  local_50 = _DAT_08679588;
  this[4] = (WPPatrol)0x1;
  this[5] = (WPPatrol)0x0;
  this[6] = (WPPatrol)0x0;
  *(undefined ***)this = &PTR__WPPatrol_0870b348;
  if (param_1 <= local_50) {
  }
  else {
    local_50 = param_1;
  }
  *(float *)(this + 8) = local_50;
  *(uint *)(this + 0xc) = param_2;
  uVar2 = std::
          __simple_alloc<std::_List_node<dice::ref2::Pos3>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)(this + 0x10) = uVar2;
  *(undefined4 *)uVar2 = uVar2;
  *(int *)(*(int *)(this + 0x10) + 4) = *(int *)(this + 0x10);
  std::_List_base<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::clear
            ((_List_base<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)(this + 0x10));
  local_2c = (int *)**(int **)param_3;
  if (local_2c != *(int **)param_3) {
    do {
      iVar1 = *(int *)(this + 0x10);
      piVar3 = (int *)std::list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::_M_create_node
                                ((list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)
                                 (this + 0x10),(Pos3 *)(local_2c + 2));
      *piVar3 = iVar1;
      piVar3[1] = *(int *)(iVar1 + 4);
      **(undefined4 **)(iVar1 + 4) = piVar3;
      *(int **)(iVar1 + 4) = piVar3;
      local_2c = (int *)*local_2c;
    } while (local_2c != (int *)*(int *)param_3);
  }
  return;
}

