// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::spawnChoice*,std::vector<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>>>,__gnu_cxx::__normal_iterator<dice::bf::ai::spawnChoice*,std::vector<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>>>>
// Cleaned: ai::spawnChoice
// Address: 0x08653620


/* __gnu_cxx::__normal_iterator<dice::bf::ai::spawnChoice*, std::vector<dice::bf::ai::spawnChoice,
   std::allocator<dice::bf::ai::spawnChoice> > >
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::spawnChoice*,
   std::vector<dice::bf::ai::spawnChoice, std::allocator<dice::bf::ai::spawnChoice> > >,
   __gnu_cxx::__normal_iterator<dice::bf::ai::spawnChoice*, std::vector<dice::bf::ai::spawnChoice,
   std::allocator<dice::bf::ai::spawnChoice> > >
   >(__gnu_cxx::__normal_iterator<dice::bf::ai::spawnChoice*, std::vector<dice::bf::ai::spawnChoice,
   std::allocator<dice::bf::ai::spawnChoice> > >,
   __gnu_cxx::__normal_iterator<dice::bf::ai::spawnChoice*, std::vector<dice::bf::ai::spawnChoice,
   std::allocator<dice::bf::ai::spawnChoice> > >,
   __gnu_cxx::__normal_iterator<dice::bf::ai::spawnChoice*, std::vector<dice::bf::ai::spawnChoice,
   std::allocator<dice::bf::ai::spawnChoice> > >, __false_type) */

int * std::
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::spawnChoice*,std::vector<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>>>,__gnu_cxx::__normal_iterator<dice::bf::ai::spawnChoice*,std::vector<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>>>>
                (int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 3) {
    puVar1 = (undefined4 *)*param_1;
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      iVar2 = *param_1;
    }
    *param_1 = iVar2 + 0xc;
  }
  return param_1;
}

