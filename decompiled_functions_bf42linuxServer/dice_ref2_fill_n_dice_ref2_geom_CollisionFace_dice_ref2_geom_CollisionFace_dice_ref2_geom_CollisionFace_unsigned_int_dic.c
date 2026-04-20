// Original: __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionFace*,std::vector<dice::ref2::geom::CollisionFace,std::allocator<dice::ref2::geom::CollisionFace>>>,unsigned_int,dice::ref2::geom::CollisionFace>
// Cleaned: geom::CollisionFace
// Address: 0x083D2B70


/* __gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionFace*,
   std::vector<dice::ref2::geom::CollisionFace, std::allocator<dice::ref2::geom::CollisionFace> > >
   std::__uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionFace*,
   std::vector<dice::ref2::geom::CollisionFace, std::allocator<dice::ref2::geom::CollisionFace> > >,
   unsigned int,
   dice::ref2::geom::CollisionFace>(__gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionFace*,
   std::vector<dice::ref2::geom::CollisionFace, std::allocator<dice::ref2::geom::CollisionFace> > >,
   unsigned int, dice::ref2::geom::CollisionFace const&, __false_type) */

int * std::
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::CollisionFace*,std::vector<dice::ref2::geom::CollisionFace,std::allocator<dice::ref2::geom::CollisionFace>>>,unsigned_int,dice::ref2::geom::CollisionFace>
                (int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = param_2;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    puVar1 = (undefined4 *)*param_1;
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_4;
      puVar1[1] = param_4[1];
      iVar2 = *param_1;
    }
    *param_1 = iVar2 + 8;
  }
  return param_1;
}

