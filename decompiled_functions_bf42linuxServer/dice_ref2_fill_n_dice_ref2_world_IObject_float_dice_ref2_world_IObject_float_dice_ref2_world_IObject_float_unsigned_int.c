// Original: __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<std::pair<dice::ref2::world::IObject*,float>*,std::vector<std::pair<dice::ref2::world::IObject*,float>,std::allocator<std::pair<dice::ref2::world::IObject*,float>>>>,unsigned_int,std::pair<dice::ref2::world::IObject*,float>>
// Cleaned: IObject::float
// Address: 0x08329A50


/* __gnu_cxx::__normal_iterator<std::pair<dice::ref2::world::IObject*, float>*,
   std::vector<std::pair<dice::ref2::world::IObject*, float>,
   std::allocator<std::pair<dice::ref2::world::IObject*, float> > > >
   std::__uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<std::pair<dice::ref2::world::IObject*,
   float>*, std::vector<std::pair<dice::ref2::world::IObject*, float>,
   std::allocator<std::pair<dice::ref2::world::IObject*, float> > > >, unsigned int,
   std::pair<dice::ref2::world::IObject*, float>
   >(__gnu_cxx::__normal_iterator<std::pair<dice::ref2::world::IObject*, float>*,
   std::vector<std::pair<dice::ref2::world::IObject*, float>,
   std::allocator<std::pair<dice::ref2::world::IObject*, float> > > >, unsigned int,
   std::pair<dice::ref2::world::IObject*, float> const&, __false_type) */

int * std::
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<std::pair<dice::ref2::world::IObject*,float>*,std::vector<std::pair<dice::ref2::world::IObject*,float>,std::allocator<std::pair<dice::ref2::world::IObject*,float>>>>,unsigned_int,std::pair<dice::ref2::world::IObject*,float>>
                (int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  *param_1 = param_2;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    puVar1 = (undefined4 *)*param_1;
    iVar3 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = *param_4;
      puVar1[1] = param_4[1];
      *puVar1 = uVar2;
      iVar3 = *param_1;
    }
    *param_1 = iVar3 + 8;
  }
  return param_1;
}

