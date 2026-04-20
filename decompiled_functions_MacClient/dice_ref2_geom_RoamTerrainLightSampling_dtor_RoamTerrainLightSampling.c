/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::RoamTerrainLightSampling::~RoamTerrainLightSampling
 * Entry: 002cbf28
 * Naming: semantic
 */


/* dice::ref2::geom::RoamTerrainLightSampling::~RoamTerrainLightSampling() */

void __thiscall
dice::ref2::geom::RoamTerrainLightSampling::~RoamTerrainLightSampling
          (RoamTerrainLightSampling *this)

{
  *(undefined ***)this = &PTR_addRef_0091ce88;
  if (*(int **)(this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x18) + 4))();
  }
  std::
  __vec_deleter<dice::ref2::geom::RoamTerrainLightSampling::Lightmap,std::allocator<dice::ref2::geom::RoamTerrainLightSampling::Lightmap>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::geom::RoamTerrainLightSampling::Lightmap,std::allocator<dice::ref2::geom::RoamTerrainLightSampling::Lightmap>>
                    *)(this + 0xc));
  return;
}


