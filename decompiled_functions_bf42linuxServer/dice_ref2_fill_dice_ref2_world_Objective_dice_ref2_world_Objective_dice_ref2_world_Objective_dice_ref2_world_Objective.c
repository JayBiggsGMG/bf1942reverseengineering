// Original: fill<__gnu_cxx::__normal_iterator<dice::ref2::world::Objective**,std::vector<dice::ref2::world::Objective*,std::allocator<dice::ref2::world::Objective*>>>,dice::ref2::world::Objective*>
// Cleaned: world::Objective
// Address: 0x08319720


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<dice::ref2::world::Objective**,
   std::vector<dice::ref2::world::Objective*, std::allocator<dice::ref2::world::Objective*> > >,
   dice::ref2::world::Objective*>(__gnu_cxx::__normal_iterator<dice::ref2::world::Objective**,
   std::vector<dice::ref2::world::Objective*, std::allocator<dice::ref2::world::Objective*> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::world::Objective**,
   std::vector<dice::ref2::world::Objective*, std::allocator<dice::ref2::world::Objective*> > >,
   dice::ref2::world::Objective* const&) */

void std::
     fill<__gnu_cxx::__normal_iterator<dice::ref2::world::Objective**,std::vector<dice::ref2::world::Objective*,std::allocator<dice::ref2::world::Objective*>>>,dice::ref2::world::Objective*>
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}

