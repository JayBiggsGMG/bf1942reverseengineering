// Original: erase
// Cleaned: erase
// Address: 0x083BA310


/* std::vector<dice::ref2::geom::SkidVertex, std::allocator<dice::ref2::geom::SkidVertex>
   >::erase(__gnu_cxx::__normal_iterator<dice::ref2::geom::SkidVertex*,
   std::vector<dice::ref2::geom::SkidVertex, std::allocator<dice::ref2::geom::SkidVertex> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::geom::SkidVertex*,
   std::vector<dice::ref2::geom::SkidVertex, std::allocator<dice::ref2::geom::SkidVertex> > >) */

int * std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>::erase
                (int *param_1,int param_2,int param_3,int param_4)

{
  SkidVertex *pSVar1;
  
  pSVar1 = __copy<dice::ref2::geom::SkidVertex*,dice::ref2::geom::SkidVertex*>
                     (param_4,*(undefined4 *)(param_2 + 4),param_3,0);
  for (; pSVar1 != *(SkidVertex **)(param_2 + 4); pSVar1 = pSVar1 + 0x3c) {
  }
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + (param_4 - param_3 >> 2) * -4;
  *param_1 = param_3;
  return param_1;
}

