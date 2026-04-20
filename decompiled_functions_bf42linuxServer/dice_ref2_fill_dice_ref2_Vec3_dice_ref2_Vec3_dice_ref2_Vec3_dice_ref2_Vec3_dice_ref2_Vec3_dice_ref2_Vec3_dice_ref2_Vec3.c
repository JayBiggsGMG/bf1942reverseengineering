// Original: fill<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>*,std::vector<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>,std::allocator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>>>,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>
// Cleaned: ref2::Vec3
// Address: 0x083D0170


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> >*, std::vector<std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> >, std::allocator<std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> > > > >, std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> > >(__gnu_cxx::__normal_iterator<std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> >*, std::vector<std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> >, std::allocator<std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> > > > >,
   __gnu_cxx::__normal_iterator<std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> >*,
   std::vector<std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> >,
   std::allocator<std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> > > > >,
   std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> > const&) */

void std::
     fill<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>*,std::vector<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>,std::allocator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>>>,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>
               (vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *param_1,
               vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *param_2,vector *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0xc) {
    vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::operator=(param_1,param_3);
  }
  return;
}

