// Original: fill<__gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionVertex*,std::vector<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>>,dice::ref2::geom::CollisionVertex>
// Cleaned: geom::CollisionVertex
// Address: 0x083D2940


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionVertex*,
   std::vector<dice::ref2::geom::CollisionVertex, std::allocator<dice::ref2::geom::CollisionVertex>
   > >, 
   dice::ref2::geom::CollisionVertex>(__gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionVertex*,
   std::vector<dice::ref2::geom::CollisionVertex, std::allocator<dice::ref2::geom::CollisionVertex>
   > >, __gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionVertex*,
   std::vector<dice::ref2::geom::CollisionVertex, std::allocator<dice::ref2::geom::CollisionVertex>
   > >, dice::ref2::geom::CollisionVertex const&) */

void std::
     fill<__gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionVertex*,std::vector<dice::ref2::geom::CollisionVertex,std::allocator<dice::ref2::geom::CollisionVertex>>>,dice::ref2::geom::CollisionVertex>
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    *(undefined2 *)(param_1 + 3) = *(undefined2 *)(param_3 + 3);
  }
  return;
}

