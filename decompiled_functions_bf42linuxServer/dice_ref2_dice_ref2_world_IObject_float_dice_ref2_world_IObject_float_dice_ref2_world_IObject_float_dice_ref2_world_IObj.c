// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::pair<dice::ref2::world::IObject*,float>*,std::vector<std::pair<dice::ref2::world::IObject*,float>,std::allocator<std::pair<dice::ref2::world::IObject*,float>>>>,std::pair<dice::ref2::world::IObject*,float>*>
// Cleaned: IObject::float
// Address: 0x083299C0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<dice::ref2::world::IObject*, float>*
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::pair<dice::ref2::world::IObject*,
   float>*, std::vector<std::pair<dice::ref2::world::IObject*, float>,
   std::allocator<std::pair<dice::ref2::world::IObject*, float> > > >,
   std::pair<dice::ref2::world::IObject*,
   float>*>(__gnu_cxx::__normal_iterator<std::pair<dice::ref2::world::IObject*, float>*,
   std::vector<std::pair<dice::ref2::world::IObject*, float>,
   std::allocator<std::pair<dice::ref2::world::IObject*, float> > > >,
   __gnu_cxx::__normal_iterator<std::pair<dice::ref2::world::IObject*, float>*,
   std::vector<std::pair<dice::ref2::world::IObject*, float>,
   std::allocator<std::pair<dice::ref2::world::IObject*, float> > > >,
   std::pair<dice::ref2::world::IObject*, float>*, __false_type) */

pair * std::
       __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::pair<dice::ref2::world::IObject*,float>*,std::vector<std::pair<dice::ref2::world::IObject*,float>,std::allocator<std::pair<dice::ref2::world::IObject*,float>>>>,std::pair<dice::ref2::world::IObject*,float>*>
                 (undefined4 *param_1,undefined4 *param_2,pair *param_3)

{
  undefined4 uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (pair *)0x0) {
      uVar1 = param_1[1];
      *(undefined4 *)param_3 = *param_1;
      *(undefined4 *)(param_3 + 4) = uVar1;
    }
    param_3 = param_3 + 8;
  }
  return param_3;
}

