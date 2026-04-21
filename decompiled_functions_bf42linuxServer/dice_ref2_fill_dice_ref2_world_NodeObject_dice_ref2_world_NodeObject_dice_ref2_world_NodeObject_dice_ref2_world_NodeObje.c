// Original: fill<__gnu_cxx::__normal_iterator<dice::ref2::world::NodeObject*,std::vector<dice::ref2::world::NodeObject,std::allocator<dice::ref2::world::NodeObject>>>,dice::ref2::world::NodeObject>
// Cleaned: world::NodeObject
// Address: 0x081AD1F0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<dice::ref2::world::NodeObject*,
   std::vector<dice::ref2::world::NodeObject, std::allocator<dice::ref2::world::NodeObject> > >,
   dice::ref2::world::NodeObject>(__gnu_cxx::__normal_iterator<dice::ref2::world::NodeObject*,
   std::vector<dice::ref2::world::NodeObject, std::allocator<dice::ref2::world::NodeObject> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::world::NodeObject*,
   std::vector<dice::ref2::world::NodeObject, std::allocator<dice::ref2::world::NodeObject> > >,
   dice::ref2::world::NodeObject const&) */

void std::
     fill<__gnu_cxx::__normal_iterator<dice::ref2::world::NodeObject*,std::vector<dice::ref2::world::NodeObject,std::allocator<dice::ref2::world::NodeObject>>>,dice::ref2::world::NodeObject>
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
  }
  return;
}

