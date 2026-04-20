// Original: __copy<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>*,std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>*>
// Cleaned: geom::SkidVertex
// Address: 0x083BA720


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::vector<dice::ref2::geom::SkidVertex, std::allocator<dice::ref2::geom::SkidVertex> >*
   std::__copy<std::vector<dice::ref2::geom::SkidVertex,
   std::allocator<dice::ref2::geom::SkidVertex> >*, std::vector<dice::ref2::geom::SkidVertex,
   std::allocator<dice::ref2::geom::SkidVertex> >*>(std::vector<dice::ref2::geom::SkidVertex,
   std::allocator<dice::ref2::geom::SkidVertex> >*, std::vector<dice::ref2::geom::SkidVertex,
   std::allocator<dice::ref2::geom::SkidVertex> >*, std::vector<dice::ref2::geom::SkidVertex,
   std::allocator<dice::ref2::geom::SkidVertex> >*, std::random_access_iterator_tag) */

vector * std::
         __copy<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>*,std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>*>
                   (vector *param_1,int param_2,
                   vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>
                   *param_3)

{
  int iVar1;
  
  iVar1 = (param_2 - (int)param_1 >> 2) * -0x55555555;
  for (; 0 < iVar1; iVar1 = iVar1 + -1) {
    vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>::operator=
              (param_3,param_1);
    param_1 = param_1 + 0xc;
    param_3 = param_3 + 0xc;
  }
  return (vector *)param_3;
}

