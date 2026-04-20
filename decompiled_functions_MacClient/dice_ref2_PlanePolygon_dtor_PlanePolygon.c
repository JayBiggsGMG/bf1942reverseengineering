/*
 * Program: Battlefield 1942
 * Function: dice::ref2::PlanePolygon::~PlanePolygon
 * Entry: 0060a0c4
 * Naming: semantic
 */


/* dice::ref2::PlanePolygon::~PlanePolygon() */

void __thiscall dice::ref2::PlanePolygon::~PlanePolygon(PlanePolygon *this)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  PlanePolygon *local_8 [2];
  
  local_8[0] = this + 4;
  local_c = *(undefined4 *)(this + 8);
  std::__list_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::erase
            (auStack_10,this,&local_c,local_8);
  return;
}


