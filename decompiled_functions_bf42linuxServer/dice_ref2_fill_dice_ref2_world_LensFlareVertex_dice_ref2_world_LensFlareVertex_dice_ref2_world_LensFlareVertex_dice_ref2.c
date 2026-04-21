// Original: fill<__gnu_cxx::__normal_iterator<dice::ref2::world::LensFlareVertex*,std::vector<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>>,dice::ref2::world::LensFlareVertex>
// Cleaned: world::LensFlareVertex
// Address: 0x08218AB0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<dice::ref2::world::LensFlareVertex*,
   std::vector<dice::ref2::world::LensFlareVertex,
   std::allocator<dice::ref2::world::LensFlareVertex> > >,
   dice::ref2::world::LensFlareVertex>(__gnu_cxx::__normal_iterator<dice::ref2::world::LensFlareVertex*,
   std::vector<dice::ref2::world::LensFlareVertex,
   std::allocator<dice::ref2::world::LensFlareVertex> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::world::LensFlareVertex*,
   std::vector<dice::ref2::world::LensFlareVertex,
   std::allocator<dice::ref2::world::LensFlareVertex> > >, dice::ref2::world::LensFlareVertex
   const&) */

void std::
     fill<__gnu_cxx::__normal_iterator<dice::ref2::world::LensFlareVertex*,std::vector<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>>,dice::ref2::world::LensFlareVertex>
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 10) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    param_1[3] = param_3[3];
    param_1[4] = param_3[4];
    param_1[5] = param_3[5];
    param_1[6] = param_3[6];
    param_1[7] = param_3[7];
    param_1[8] = param_3[8];
    param_1[9] = param_3[9];
  }
  return;
}

