/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainLightSampling::~PatchTerrainLightSampling
 * Entry: 002e9c2c
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainLightSampling::~PatchTerrainLightSampling() */

void __thiscall
dice::ref2::geom::PatchTerrainLightSampling::~PatchTerrainLightSampling
          (PatchTerrainLightSampling *this)

{
  *(undefined ***)this = &PTR_addRef_0091e7e8;
  if (*(int **)(this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x18) + 4))();
  }
  std::
  __vec_deleter<dice::ref2::geom::PatchTerrainLightSampling::Lightmap,std::allocator<dice::ref2::geom::PatchTerrainLightSampling::Lightmap>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::geom::PatchTerrainLightSampling::Lightmap,std::allocator<dice::ref2::geom::PatchTerrainLightSampling::Lightmap>>
                    *)(this + 0xc));
  operator_delete(this);
  return;
}


