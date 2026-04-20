// Original: WPAltitudeMoveTo
// Cleaned: WPAltitudeMoveTo
// Address: 0x0853C510


/* dice::bf::ai::WPAltitudeMoveTo::WPAltitudeMoveTo(float, float, float, unsigned int,
   std::list<dice::ref2::Pos3, std::allocator<dice::ref2::Pos3> >&) */

void __thiscall
dice::bf::ai::WPAltitudeMoveTo::WPAltitudeMoveTo
          (WPAltitudeMoveTo *this,float param_1,float param_2,float param_3,uint param_4,
          list *param_5)

{
  _List_base<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *this_00;
  undefined4 uVar1;
  _List_base<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *p_Var2;
  undefined4 local_8c [4];
  undefined4 local_7c [4];
  undefined4 local_6c [4];
  undefined4 local_5c;
  undefined4 local_4c;
  undefined4 local_3c;
  
  this[4] = (WPAltitudeMoveTo)0x1;
  this[5] = (WPAltitudeMoveTo)0x0;
  this[6] = (WPAltitudeMoveTo)0x0;
  *(undefined ***)this = &PTR__WPAltitudeMoveTo_0870b188;
  *(float *)(this + 8) = param_1;
  this_00 = (_List_base<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)(this + 0x1c);
  *(float *)(this + 0xc) = param_2;
  *(float *)(this + 0x14) = param_3;
  *(undefined4 *)(this + 0x10) = 0x4e6e6b28;
  *(uint *)(this + 0x18) = param_4;
  uVar1 = std::
          __simple_alloc<std::_List_node<dice::ref2::Pos3>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)(this + 0x1c) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0x1c) + 4) = *(int *)(this + 0x1c);
  p_Var2 = this_00;
  std::_List_base<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::clear(this_00);
  local_8c[0] = *(undefined4 *)(this + 0x1c);
  local_7c[0] = **(undefined4 **)param_5;
  local_6c[0] = *(undefined4 *)param_5;
  local_5c = local_6c[0];
  local_4c = local_7c[0];
  local_3c = local_8c[0];
  std::list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::
  _M_insert_dispatch<std::_List_iterator<dice::ref2::Pos3,dice::ref2::Pos3&,dice::ref2::Pos3*>>
            (this_00,local_8c,local_7c,local_6c,(uint)p_Var2 & 0xffffff00);
  return;
}

