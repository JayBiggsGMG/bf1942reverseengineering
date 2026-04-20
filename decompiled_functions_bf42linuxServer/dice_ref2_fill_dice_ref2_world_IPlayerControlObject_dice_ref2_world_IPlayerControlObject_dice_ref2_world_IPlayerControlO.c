// Original: fill<__gnu_cxx::__normal_iterator<dice::ref2::world::IPlayerControlObject**,std::vector<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>>,dice::ref2::world::IPlayerControlObject*>
// Cleaned: world::IPlayerControlObject
// Address: 0x08437C60


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<dice::ref2::world::IPlayerControlObject**,
   std::vector<dice::ref2::world::IPlayerControlObject*,
   std::allocator<dice::ref2::world::IPlayerControlObject*> > >,
   dice::ref2::world::IPlayerControlObject*>(__gnu_cxx::__normal_iterator<dice::ref2::world::IPlayerControlObject**,
   std::vector<dice::ref2::world::IPlayerControlObject*,
   std::allocator<dice::ref2::world::IPlayerControlObject*> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::world::IPlayerControlObject**,
   std::vector<dice::ref2::world::IPlayerControlObject*,
   std::allocator<dice::ref2::world::IPlayerControlObject*> > >,
   dice::ref2::world::IPlayerControlObject* const&) */

void std::
     fill<__gnu_cxx::__normal_iterator<dice::ref2::world::IPlayerControlObject**,std::vector<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>>,dice::ref2::world::IPlayerControlObject*>
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}

