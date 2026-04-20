// Original: fill_n<__gnu_cxx::__normal_iterator<dice::ref2::world::Objective**,std::vector<dice::ref2::world::Objective*,std::allocator<dice::ref2::world::Objective*>>>,unsigned_int,dice::ref2::world::Objective*>
// Cleaned: world::Objective
// Address: 0x08319770


/* __gnu_cxx::__normal_iterator<dice::ref2::world::Objective**,
   std::vector<dice::ref2::world::Objective*, std::allocator<dice::ref2::world::Objective*> > >
   std::fill_n<__gnu_cxx::__normal_iterator<dice::ref2::world::Objective**,
   std::vector<dice::ref2::world::Objective*, std::allocator<dice::ref2::world::Objective*> > >,
   unsigned int,
   dice::ref2::world::Objective*>(__gnu_cxx::__normal_iterator<dice::ref2::world::Objective**,
   std::vector<dice::ref2::world::Objective*, std::allocator<dice::ref2::world::Objective*> > >,
   unsigned int, dice::ref2::world::Objective* const&) */

undefined4 *
std::
fill_n<__gnu_cxx::__normal_iterator<dice::ref2::world::Objective**,std::vector<dice::ref2::world::Objective*,std::allocator<dice::ref2::world::Objective*>>>,unsigned_int,dice::ref2::world::Objective*>
          (undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *param_2 = *param_4;
    param_2 = param_2 + 1;
  }
  *param_1 = param_2;
  return param_1;
}

