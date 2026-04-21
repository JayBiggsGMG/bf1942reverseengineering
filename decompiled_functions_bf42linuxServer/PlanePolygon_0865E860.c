// Original: ~PlanePolygon
// Cleaned: PlanePolygon
// Address: 0x0865E860


/* dice::ref2::PlanePolygon::~PlanePolygon() */

void __thiscall dice::ref2::PlanePolygon::~PlanePolygon(PlanePolygon *this)

{
  std::_List_base<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::clear
            ((_List_base<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)this);
  std::__default_alloc_template<true,0>::deallocate(*(void **)this,0x10);
  return;
}

