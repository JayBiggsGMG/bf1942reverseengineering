// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionFace*,std::vector<dice::ref2::geom::CollisionFace,std::allocator<dice::ref2::geom::CollisionFace>>>,dice::ref2::geom::CollisionFace*>
// Cleaned: geom::CollisionFace
// Address: 0x083D2B30


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::geom::CollisionFace*
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionFace*,
   std::vector<dice::ref2::geom::CollisionFace, std::allocator<dice::ref2::geom::CollisionFace> > >,
   dice::ref2::geom::CollisionFace*>(__gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionFace*,
   std::vector<dice::ref2::geom::CollisionFace, std::allocator<dice::ref2::geom::CollisionFace> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionFace*,
   std::vector<dice::ref2::geom::CollisionFace, std::allocator<dice::ref2::geom::CollisionFace> > >,
   dice::ref2::geom::CollisionFace*, __false_type) */

CollisionFace *
std::
__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionFace*,std::vector<dice::ref2::geom::CollisionFace,std::allocator<dice::ref2::geom::CollisionFace>>>,dice::ref2::geom::CollisionFace*>
          (undefined4 *param_1,undefined4 *param_2,CollisionFace *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (CollisionFace *)0x0) {
      *(undefined4 *)param_3 = *param_1;
      *(undefined4 *)(param_3 + 4) = param_1[1];
    }
    param_3 = param_3 + 8;
  }
  return param_3;
}

