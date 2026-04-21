// Original: fill<__gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionFace*,std::vector<dice::ref2::geom::CollisionFace,std::allocator<dice::ref2::geom::CollisionFace>>>,dice::ref2::geom::CollisionFace>
// Cleaned: geom::CollisionFace
// Address: 0x083D2AA0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionFace*,
   std::vector<dice::ref2::geom::CollisionFace, std::allocator<dice::ref2::geom::CollisionFace> > >,
   dice::ref2::geom::CollisionFace>(__gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionFace*,
   std::vector<dice::ref2::geom::CollisionFace, std::allocator<dice::ref2::geom::CollisionFace> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionFace*,
   std::vector<dice::ref2::geom::CollisionFace, std::allocator<dice::ref2::geom::CollisionFace> > >,
   dice::ref2::geom::CollisionFace const&) */

void std::
     fill<__gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionFace*,std::vector<dice::ref2::geom::CollisionFace,std::allocator<dice::ref2::geom::CollisionFace>>>,dice::ref2::geom::CollisionFace>
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
  }
  return;
}

