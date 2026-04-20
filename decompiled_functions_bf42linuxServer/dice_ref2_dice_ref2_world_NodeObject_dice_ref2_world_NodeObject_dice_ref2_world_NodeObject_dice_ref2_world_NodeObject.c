// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::NodeObject*,std::vector<dice::ref2::world::NodeObject,std::allocator<dice::ref2::world::NodeObject>>>,dice::ref2::world::NodeObject*>
// Cleaned: world::NodeObject
// Address: 0x081AD280


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::world::NodeObject*
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::NodeObject*,
   std::vector<dice::ref2::world::NodeObject, std::allocator<dice::ref2::world::NodeObject> > >,
   dice::ref2::world::NodeObject*>(__gnu_cxx::__normal_iterator<dice::ref2::world::NodeObject*,
   std::vector<dice::ref2::world::NodeObject, std::allocator<dice::ref2::world::NodeObject> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::world::NodeObject*,
   std::vector<dice::ref2::world::NodeObject, std::allocator<dice::ref2::world::NodeObject> > >,
   dice::ref2::world::NodeObject*, __false_type) */

NodeObject *
std::
__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::NodeObject*,std::vector<dice::ref2::world::NodeObject,std::allocator<dice::ref2::world::NodeObject>>>,dice::ref2::world::NodeObject*>
          (undefined4 *param_1,undefined4 *param_2,NodeObject *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (NodeObject *)0x0) {
      *(undefined4 *)param_3 = *param_1;
      *(undefined4 *)(param_3 + 4) = param_1[1];
    }
    param_3 = param_3 + 8;
  }
  return param_3;
}

