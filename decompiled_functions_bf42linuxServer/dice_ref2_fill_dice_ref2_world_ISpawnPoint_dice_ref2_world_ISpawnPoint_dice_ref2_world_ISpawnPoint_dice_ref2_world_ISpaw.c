// Original: fill<__gnu_cxx::__normal_iterator<dice::ref2::world::ISpawnPoint**,std::vector<dice::ref2::world::ISpawnPoint*,std::allocator<dice::ref2::world::ISpawnPoint*>>>,dice::ref2::world::ISpawnPoint*>
// Cleaned: world::ISpawnPoint
// Address: 0x081AE1F0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<dice::ref2::world::ISpawnPoint**,
   std::vector<dice::ref2::world::ISpawnPoint*, std::allocator<dice::ref2::world::ISpawnPoint*> > >,
   dice::ref2::world::ISpawnPoint*>(__gnu_cxx::__normal_iterator<dice::ref2::world::ISpawnPoint**,
   std::vector<dice::ref2::world::ISpawnPoint*, std::allocator<dice::ref2::world::ISpawnPoint*> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::world::ISpawnPoint**,
   std::vector<dice::ref2::world::ISpawnPoint*, std::allocator<dice::ref2::world::ISpawnPoint*> > >,
   dice::ref2::world::ISpawnPoint* const&) */

void std::
     fill<__gnu_cxx::__normal_iterator<dice::ref2::world::ISpawnPoint**,std::vector<dice::ref2::world::ISpawnPoint*,std::allocator<dice::ref2::world::ISpawnPoint*>>>,dice::ref2::world::ISpawnPoint*>
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}

