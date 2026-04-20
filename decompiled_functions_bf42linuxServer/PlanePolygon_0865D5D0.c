// Original: PlanePolygon
// Cleaned: PlanePolygon
// Address: 0x0865D5D0


/* dice::ref2::PlanePolygon::PlanePolygon() */

void __thiscall dice::ref2::PlanePolygon::PlanePolygon(PlanePolygon *this)

{
  undefined4 uVar1;
  
  uVar1 = std::
          __simple_alloc<std::_List_node<dice::ref2::Vec2>,std::__default_alloc_template<true,0>>::
          allocate(1);
  *(undefined4 *)this = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)this + 4) = *(int *)this;
  return;
}

