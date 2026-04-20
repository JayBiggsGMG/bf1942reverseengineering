// Original: fill<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>*,std::vector<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>,std::allocator<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>>>,std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>
// Cleaned: geom::SkidVertex
// Address: 0x083B9CD0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::SkidVertex,
   std::allocator<dice::ref2::geom::SkidVertex> >*,
   std::vector<std::vector<dice::ref2::geom::SkidVertex,
   std::allocator<dice::ref2::geom::SkidVertex> >,
   std::allocator<std::vector<dice::ref2::geom::SkidVertex,
   std::allocator<dice::ref2::geom::SkidVertex> > > > >, std::vector<dice::ref2::geom::SkidVertex,
   std::allocator<dice::ref2::geom::SkidVertex> >
   >(__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::SkidVertex,
   std::allocator<dice::ref2::geom::SkidVertex> >*,
   std::vector<std::vector<dice::ref2::geom::SkidVertex,
   std::allocator<dice::ref2::geom::SkidVertex> >,
   std::allocator<std::vector<dice::ref2::geom::SkidVertex,
   std::allocator<dice::ref2::geom::SkidVertex> > > > >,
   __gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::SkidVertex,
   std::allocator<dice::ref2::geom::SkidVertex> >*,
   std::vector<std::vector<dice::ref2::geom::SkidVertex,
   std::allocator<dice::ref2::geom::SkidVertex> >,
   std::allocator<std::vector<dice::ref2::geom::SkidVertex,
   std::allocator<dice::ref2::geom::SkidVertex> > > > >, std::vector<dice::ref2::geom::SkidVertex,
   std::allocator<dice::ref2::geom::SkidVertex> > const&) */

void std::
     fill<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>*,std::vector<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>,std::allocator<std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>>>,std::vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>>
               (vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>
                *param_1,
               vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>
               *param_2,vector *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0xc) {
    vector<dice::ref2::geom::SkidVertex,std::allocator<dice::ref2::geom::SkidVertex>>::operator=
              (param_1,param_3);
  }
  return;
}

