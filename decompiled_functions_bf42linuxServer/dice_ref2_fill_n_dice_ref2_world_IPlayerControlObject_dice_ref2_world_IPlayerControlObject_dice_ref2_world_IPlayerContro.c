// Original: fill_n<__gnu_cxx::__normal_iterator<dice::ref2::world::IPlayerControlObject**,std::vector<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>>,unsigned_int,dice::ref2::world::IPlayerControlObject*>
// Cleaned: world::IPlayerControlObject
// Address: 0x08437CB0


/* __gnu_cxx::__normal_iterator<dice::ref2::world::IPlayerControlObject**,
   std::vector<dice::ref2::world::IPlayerControlObject*,
   std::allocator<dice::ref2::world::IPlayerControlObject*> > >
   std::fill_n<__gnu_cxx::__normal_iterator<dice::ref2::world::IPlayerControlObject**,
   std::vector<dice::ref2::world::IPlayerControlObject*,
   std::allocator<dice::ref2::world::IPlayerControlObject*> > >, unsigned int,
   dice::ref2::world::IPlayerControlObject*>(__gnu_cxx::__normal_iterator<dice::ref2::world::IPlayerControlObject**,
   std::vector<dice::ref2::world::IPlayerControlObject*,
   std::allocator<dice::ref2::world::IPlayerControlObject*> > >, unsigned int,
   dice::ref2::world::IPlayerControlObject* const&) */

undefined4 *
std::
fill_n<__gnu_cxx::__normal_iterator<dice::ref2::world::IPlayerControlObject**,std::vector<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>>,unsigned_int,dice::ref2::world::IPlayerControlObject*>
          (undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *param_2 = *param_4;
    param_2 = param_2 + 1;
  }
  *param_1 = param_2;
  return param_1;
}

