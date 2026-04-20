// Original: fill<__gnu_cxx::__normal_iterator<dice::ref2::geom::SkidVertex*,std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>,dice::ref2::geom::SkidVertex>
// Cleaned: geom::SkidVertex
// Address: 0x083B9B50


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<dice::ref2::geom::SkidVertex*,
   std::vector<dice::ref2::geom::SkidVertex, std::allocator<dice::ref2::geom::SkidVertex> > >,
   dice::ref2::geom::SkidVertex>(__gnu_cxx::__normal_iterator<dice::ref2::geom::SkidVertex*,
   std::vector<dice::ref2::geom::SkidVertex, std::allocator<dice::ref2::geom::SkidVertex> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::geom::SkidVertex*,
   std::vector<dice::ref2::geom::SkidVertex, std::allocator<dice::ref2::geom::SkidVertex> > >,
   dice::ref2::geom::SkidVertex const&) */

void std::
     fill<__gnu_cxx::__normal_iterator<dice::ref2::geom::SkidVertex*,std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>,dice::ref2::geom::SkidVertex>
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 0xf) {
    puVar2 = param_3;
    puVar3 = param_1;
    for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}

