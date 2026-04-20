/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleGeomTemplate::createGeometry
 * Entry: 0032178c
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleGeomTemplate::createGeometry() */

SimpleGeom * __thiscall
dice::ref2::geom::SimpleGeomTemplate::createGeometry(SimpleGeomTemplate *this)

{
  SimpleGeom *local_20;
  undefined1 auStack_1c [4];
  SimpleGeomTemplate *local_18 [6];
  
  local_20 = operator_new(0x94);
  if (local_20 != (SimpleGeom *)0x0) {
    SimpleGeom::SimpleGeom(local_20,this);
  }
  local_18[0] = this + 0x18;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
            (auStack_1c,(longlong)(int)this + 0x14,local_18,&local_20);
  return local_20;
}


