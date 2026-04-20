// Original: fill_n<__gnu_cxx::__normal_iterator<dice::ref2::world::IResponsePhysics**,std::vector<dice::ref2::world::IResponsePhysics*,std::allocator<dice::ref2::world::IResponsePhysics*>>>,unsigned_int,dice::ref2::world::IResponsePhysics*>
// Cleaned: world::IResponsePhysics
// Address: 0x08263D40


/* __gnu_cxx::__normal_iterator<dice::ref2::world::IResponsePhysics**,
   std::vector<dice::ref2::world::IResponsePhysics*,
   std::allocator<dice::ref2::world::IResponsePhysics*> > >
   std::fill_n<__gnu_cxx::__normal_iterator<dice::ref2::world::IResponsePhysics**,
   std::vector<dice::ref2::world::IResponsePhysics*,
   std::allocator<dice::ref2::world::IResponsePhysics*> > >, unsigned int,
   dice::ref2::world::IResponsePhysics*>(__gnu_cxx::__normal_iterator<dice::ref2::world::IResponsePhysics**,
   std::vector<dice::ref2::world::IResponsePhysics*,
   std::allocator<dice::ref2::world::IResponsePhysics*> > >, unsigned int,
   dice::ref2::world::IResponsePhysics* const&) */

undefined4 *
std::
fill_n<__gnu_cxx::__normal_iterator<dice::ref2::world::IResponsePhysics**,std::vector<dice::ref2::world::IResponsePhysics*,std::allocator<dice::ref2::world::IResponsePhysics*>>>,unsigned_int,dice::ref2::world::IResponsePhysics*>
          (undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *param_2 = *param_4;
    param_2 = param_2 + 1;
  }
  *param_1 = param_2;
  return param_1;
}

