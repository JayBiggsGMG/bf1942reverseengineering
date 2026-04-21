/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::geom::RoamTerrainLightSampling::Lightmap,std::allocator<dice::ref2::geom::RoamTerrainLightSampling::Lightmap>>::~__vec_deleter
 * Entry: 00855fd0
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::geom::RoamTerrainLightSampling::Lightmap,
   std::allocator<dice::ref2::geom::RoamTerrainLightSampling::Lightmap> >::~__vec_deleter() */

void __thiscall
std::
__vec_deleter<dice::ref2::geom::RoamTerrainLightSampling::Lightmap,std::allocator<dice::ref2::geom::RoamTerrainLightSampling::Lightmap>>
::~__vec_deleter(__vec_deleter<dice::ref2::geom::RoamTerrainLightSampling::Lightmap,std::allocator<dice::ref2::geom::RoamTerrainLightSampling::Lightmap>>
                 *this)

{
  *(undefined4 *)(this + 4) = 0;
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return;
}


