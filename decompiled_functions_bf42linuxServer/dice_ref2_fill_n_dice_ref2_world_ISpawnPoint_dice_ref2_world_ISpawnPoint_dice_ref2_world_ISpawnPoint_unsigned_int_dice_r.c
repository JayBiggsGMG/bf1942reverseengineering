// Original: fill_n<__gnu_cxx::__normal_iterator<dice::ref2::world::ISpawnPoint**,std::vector<dice::ref2::world::ISpawnPoint*,std::allocator<dice::ref2::world::ISpawnPoint*>>>,unsigned_int,dice::ref2::world::ISpawnPoint*>
// Cleaned: world::ISpawnPoint
// Address: 0x081AE240


/* __gnu_cxx::__normal_iterator<dice::ref2::world::ISpawnPoint**,
   std::vector<dice::ref2::world::ISpawnPoint*, std::allocator<dice::ref2::world::ISpawnPoint*> > >
   std::fill_n<__gnu_cxx::__normal_iterator<dice::ref2::world::ISpawnPoint**,
   std::vector<dice::ref2::world::ISpawnPoint*, std::allocator<dice::ref2::world::ISpawnPoint*> > >,
   unsigned int,
   dice::ref2::world::ISpawnPoint*>(__gnu_cxx::__normal_iterator<dice::ref2::world::ISpawnPoint**,
   std::vector<dice::ref2::world::ISpawnPoint*, std::allocator<dice::ref2::world::ISpawnPoint*> > >,
   unsigned int, dice::ref2::world::ISpawnPoint* const&) */

undefined4 *
std::
fill_n<__gnu_cxx::__normal_iterator<dice::ref2::world::ISpawnPoint**,std::vector<dice::ref2::world::ISpawnPoint*,std::allocator<dice::ref2::world::ISpawnPoint*>>>,unsigned_int,dice::ref2::world::ISpawnPoint*>
          (undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *param_2 = *param_4;
    param_2 = param_2 + 1;
  }
  *param_1 = param_2;
  return param_1;
}

