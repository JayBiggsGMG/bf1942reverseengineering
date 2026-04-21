/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LensFlareGeom::~LensFlareGeom
 * Entry: 0008dd10
 * Naming: semantic
 */


/* dice::ref2::world::LensFlareGeom::~LensFlareGeom() */

void __thiscall dice::ref2::world::LensFlareGeom::~LensFlareGeom(LensFlareGeom *this)

{
  *(undefined ***)this = &PTR_addRef_008f7cc0;
  if (*(undefined4 **)(this + 0x118) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(this + 0x118))();
    (**(code **)(**(int **)(this + 0x118) + 4))();
  }
  if (*(int **)(this + 0x118) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x118) + 4))();
  }
  std::
  __vec_deleter<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>
                    *)(this + 0x104));
  return;
}


