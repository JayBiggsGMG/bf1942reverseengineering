// Original: fill_n<__gnu_cxx::__normal_iterator<dice::ref2::world::IObject**,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>>,unsigned_int,dice::ref2::world::IObject*>
// Cleaned: world::IObject
// Address: 0x08069350


/* __gnu_cxx::__normal_iterator<dice::ref2::world::IObject**,
   std::vector<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> > >
   std::fill_n<__gnu_cxx::__normal_iterator<dice::ref2::world::IObject**,
   std::vector<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> > >,
   unsigned int,
   dice::ref2::world::IObject*>(__gnu_cxx::__normal_iterator<dice::ref2::world::IObject**,
   std::vector<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> > >,
   unsigned int, dice::ref2::world::IObject* const&) */

undefined4 *
std::
fill_n<__gnu_cxx::__normal_iterator<dice::ref2::world::IObject**,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>>,unsigned_int,dice::ref2::world::IObject*>
          (undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *param_2 = *param_4;
    param_2 = param_2 + 1;
  }
  *param_1 = param_2;
  return param_1;
}

