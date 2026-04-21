/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleGeomTemplate::remove
 * Entry: 0032194c
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleGeomTemplate::remove(dice::ref2::geom::SimpleGeom*) */

void __thiscall
dice::ref2::geom::SimpleGeomTemplate::remove(SimpleGeomTemplate *this,SimpleGeom *param_1)

{
  undefined1 auStack_10 [4];
  SimpleGeomTemplate *local_c [3];
  
  local_c[0] = *(SimpleGeomTemplate **)(this + 0x1c);
  while( true ) {
    if (local_c[0] == this + 0x18) {
      return;
    }
    if (*(SimpleGeom **)(local_c[0] + 8) == param_1) break;
    local_c[0] = *(SimpleGeomTemplate **)(local_c[0] + 4);
  }
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_10,this + 0x14,local_c);
  return;
}


