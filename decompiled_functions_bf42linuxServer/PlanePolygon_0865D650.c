// Original: PlanePolygon
// Cleaned: PlanePolygon
// Address: 0x0865D650


/* dice::ref2::PlanePolygon::PlanePolygon(std::list<dice::ref2::Vec2,
   std::allocator<dice::ref2::Vec2> >&) */

void __thiscall dice::ref2::PlanePolygon::PlanePolygon(PlanePolygon *this,list *param_1)

{
  undefined4 uVar1;
  undefined4 local_4c [4];
  undefined4 local_3c [4];
  undefined4 local_2c;
  undefined4 local_1c;
  
  uVar1 = std::
          __simple_alloc<std::_List_node<dice::ref2::Vec2>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)this = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)this + 4) = *(int *)this;
  local_4c[0] = **(undefined4 **)param_1;
  local_3c[0] = *(undefined4 *)param_1;
  local_2c = local_3c[0];
  local_1c = local_4c[0];
  std::list<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::
  _M_assign_dispatch<std::_List_iterator<dice::ref2::Vec2,dice::ref2::Vec2&,dice::ref2::Vec2*>>
            (this,local_4c,local_3c,0);
  return;
}

