// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,std::pair<float,dice::ref2::world::IObject*>*>
// Cleaned: world::IObject
// Address: 0x081A9D80


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<float, dice::ref2::world::IObject*>*
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::pair<float,
   dice::ref2::world::IObject*>*, std::vector<std::pair<float, dice::ref2::world::IObject*>,
   std::allocator<std::pair<float, dice::ref2::world::IObject*> > > >, std::pair<float,
   dice::ref2::world::IObject*>*>(__gnu_cxx::__normal_iterator<std::pair<float,
   dice::ref2::world::IObject*>*, std::vector<std::pair<float, dice::ref2::world::IObject*>,
   std::allocator<std::pair<float, dice::ref2::world::IObject*> > > >,
   __gnu_cxx::__normal_iterator<std::pair<float, dice::ref2::world::IObject*>*,
   std::vector<std::pair<float, dice::ref2::world::IObject*>, std::allocator<std::pair<float,
   dice::ref2::world::IObject*> > > >, std::pair<float, dice::ref2::world::IObject*>*, __false_type)
    */

pair * std::
       __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::pair<float,dice::ref2::world::IObject*>*,std::vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>>,std::pair<float,dice::ref2::world::IObject*>*>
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

