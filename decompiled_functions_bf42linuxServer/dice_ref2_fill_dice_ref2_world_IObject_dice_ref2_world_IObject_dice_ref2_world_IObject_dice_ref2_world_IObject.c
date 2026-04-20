// Original: fill<__gnu_cxx::__normal_iterator<dice::ref2::world::IObject**,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>>,dice::ref2::world::IObject*>
// Cleaned: world::IObject
// Address: 0x08069300


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<dice::ref2::world::IObject**,
   std::vector<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> > >,
   dice::ref2::world::IObject*>(__gnu_cxx::__normal_iterator<dice::ref2::world::IObject**,
   std::vector<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::world::IObject**,
   std::vector<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> > >,
   dice::ref2::world::IObject* const&) */

void std::
     fill<__gnu_cxx::__normal_iterator<dice::ref2::world::IObject**,std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>>,dice::ref2::world::IObject*>
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}

