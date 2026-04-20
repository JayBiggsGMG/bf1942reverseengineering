// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::PathLodSelector::PathType*,std::vector<dice::ref2::world::PathLodSelector::PathType,std::allocator<dice::ref2::world::PathLodSelector::PathType>>>,__gnu_cxx::__normal_iterator<dice::ref2::world::PathLodSelector::PathType*,std::vector<dice::ref2::world::PathLodSelector::PathType,std::allocator<dice::ref2::world::PathLodSelector::PathType>>>>
// Cleaned: PathLodSelector::PathType
// Address: 0x08228F60


/* __gnu_cxx::__normal_iterator<dice::ref2::world::PathLodSelector::PathType*,
   std::vector<dice::ref2::world::PathLodSelector::PathType,
   std::allocator<dice::ref2::world::PathLodSelector::PathType> > >
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::PathLodSelector::PathType*,
   std::vector<dice::ref2::world::PathLodSelector::PathType,
   std::allocator<dice::ref2::world::PathLodSelector::PathType> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::world::PathLodSelector::PathType*,
   std::vector<dice::ref2::world::PathLodSelector::PathType,
   std::allocator<dice::ref2::world::PathLodSelector::PathType> > >
   >(__gnu_cxx::__normal_iterator<dice::ref2::world::PathLodSelector::PathType*,
   std::vector<dice::ref2::world::PathLodSelector::PathType,
   std::allocator<dice::ref2::world::PathLodSelector::PathType> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::world::PathLodSelector::PathType*,
   std::vector<dice::ref2::world::PathLodSelector::PathType,
   std::allocator<dice::ref2::world::PathLodSelector::PathType> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::world::PathLodSelector::PathType*,
   std::vector<dice::ref2::world::PathLodSelector::PathType,
   std::allocator<dice::ref2::world::PathLodSelector::PathType> > >, __false_type) */

int * std::
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::PathLodSelector::PathType*,std::vector<dice::ref2::world::PathLodSelector::PathType,std::allocator<dice::ref2::world::PathLodSelector::PathType>>>,__gnu_cxx::__normal_iterator<dice::ref2::world::PathLodSelector::PathType*,std::vector<dice::ref2::world::PathLodSelector::PathType,std::allocator<dice::ref2::world::PathLodSelector::PathType>>>>
                (int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    iVar1 = 0;
    if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
      *(undefined4 *)*param_1 = *param_2;
      iVar1 = *param_1;
    }
    *param_1 = iVar1 + 4;
  }
  return param_1;
}

