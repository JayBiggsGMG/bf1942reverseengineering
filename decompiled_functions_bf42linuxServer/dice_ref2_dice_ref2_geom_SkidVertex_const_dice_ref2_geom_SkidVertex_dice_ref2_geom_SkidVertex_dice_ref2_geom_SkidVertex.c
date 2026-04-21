// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::SkidVertex_const*,std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>,dice::ref2::geom::SkidVertex*>
// Cleaned: geom::SkidVertex
// Address: 0x083B9D10


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::geom::SkidVertex*
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::SkidVertex const*,
   std::vector<dice::ref2::geom::SkidVertex, std::allocator<dice::ref2::geom::SkidVertex> > >,
   dice::ref2::geom::SkidVertex*>(__gnu_cxx::__normal_iterator<dice::ref2::geom::SkidVertex const*,
   std::vector<dice::ref2::geom::SkidVertex, std::allocator<dice::ref2::geom::SkidVertex> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::geom::SkidVertex const*,
   std::vector<dice::ref2::geom::SkidVertex, std::allocator<dice::ref2::geom::SkidVertex> > >,
   dice::ref2::geom::SkidVertex*, __false_type) */

SkidVertex *
std::
__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::SkidVertex_const*,std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>,dice::ref2::geom::SkidVertex*>
          (undefined4 *param_1,undefined4 *param_2,SkidVertex *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  SkidVertex *pSVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 0xf) {
    if (param_3 != (SkidVertex *)0x0) {
      puVar2 = param_1;
      pSVar3 = param_3;
      for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
        *(undefined4 *)pSVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        pSVar3 = pSVar3 + 4;
      }
    }
    param_3 = param_3 + 0x3c;
  }
  return param_3;
}

