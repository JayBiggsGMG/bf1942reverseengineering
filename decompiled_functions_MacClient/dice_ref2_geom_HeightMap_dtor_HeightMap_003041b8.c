/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::HeightMap::~HeightMap
 * Entry: 003041b8
 * Naming: semantic
 */


/* dice::ref2::geom::HeightMap::~HeightMap() */

void __thiscall dice::ref2::geom::HeightMap::~HeightMap(HeightMap *this)

{
  *(undefined ***)this = &PTR_addRef_0091efa0;
  *(undefined ***)(this + 4) = &PTR_addRef_0091eff8;
  (**(code **)(*(int *)this + 0xc))();
  operator_delete(this);
  return;
}


