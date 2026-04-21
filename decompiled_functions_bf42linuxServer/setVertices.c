// Original: setVertices
// Cleaned: setVertices
// Address: 0x0865EA50


/* dice::ref2::PlanePolygon::setVertices(std::list<dice::ref2::Vec2,
   std::allocator<dice::ref2::Vec2> >&) */

void __thiscall dice::ref2::PlanePolygon::setVertices(PlanePolygon *this,list *param_1)

{
  undefined4 local_4c [4];
  undefined4 local_3c [4];
  undefined4 local_2c;
  undefined4 local_1c;
  
  std::_List_base<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::clear
            ((_List_base<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)this);
  local_4c[0] = **(undefined4 **)param_1;
  local_3c[0] = *(undefined4 *)param_1;
  local_2c = local_3c[0];
  local_1c = local_4c[0];
  std::list<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::
  _M_assign_dispatch<std::_List_iterator<dice::ref2::Vec2,dice::ref2::Vec2&,dice::ref2::Vec2*>>
            (this,local_4c,local_3c,0);
  return;
}

