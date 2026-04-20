// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::SkinnedVer*,std::vector<dice::ref2::world::SkinnedVer,std::allocator<dice::ref2::world::SkinnedVer>>>,__gnu_cxx::__normal_iterator<dice::ref2::world::SkinnedVer*,std::vector<dice::ref2::world::SkinnedVer,std::allocator<dice::ref2::world::SkinnedVer>>>>
// Cleaned: world::SkinnedVer
// Address: 0x08270470


/* __gnu_cxx::__normal_iterator<dice::ref2::world::SkinnedVer*,
   std::vector<dice::ref2::world::SkinnedVer, std::allocator<dice::ref2::world::SkinnedVer> > >
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::SkinnedVer*,
   std::vector<dice::ref2::world::SkinnedVer, std::allocator<dice::ref2::world::SkinnedVer> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::world::SkinnedVer*,
   std::vector<dice::ref2::world::SkinnedVer, std::allocator<dice::ref2::world::SkinnedVer> > >
   >(__gnu_cxx::__normal_iterator<dice::ref2::world::SkinnedVer*,
   std::vector<dice::ref2::world::SkinnedVer, std::allocator<dice::ref2::world::SkinnedVer> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::world::SkinnedVer*,
   std::vector<dice::ref2::world::SkinnedVer, std::allocator<dice::ref2::world::SkinnedVer> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::world::SkinnedVer*,
   std::vector<dice::ref2::world::SkinnedVer, std::allocator<dice::ref2::world::SkinnedVer> > >,
   __false_type) */

int * std::
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::world::SkinnedVer*,std::vector<dice::ref2::world::SkinnedVer,std::allocator<dice::ref2::world::SkinnedVer>>>,__gnu_cxx::__normal_iterator<dice::ref2::world::SkinnedVer*,std::vector<dice::ref2::world::SkinnedVer,std::allocator<dice::ref2::world::SkinnedVer>>>>
                (int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = (undefined4 *)((int)param_2 + 0x1f)) {
    iVar1 = 0;
    if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
      puVar2 = param_2;
      puVar3 = (undefined4 *)*param_1;
      for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      *(undefined2 *)puVar3 = *(undefined2 *)puVar2;
      *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)puVar2 + 2);
      iVar1 = *param_1;
    }
    *param_1 = iVar1 + 0x1f;
  }
  return param_1;
}

