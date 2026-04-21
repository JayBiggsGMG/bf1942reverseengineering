// Original: __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::spawnChoice*,std::vector<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>>>,unsigned_int,dice::bf::ai::spawnChoice>
// Cleaned: ai::spawnChoice
// Address: 0x08653670


/* __gnu_cxx::__normal_iterator<dice::bf::ai::spawnChoice*, std::vector<dice::bf::ai::spawnChoice,
   std::allocator<dice::bf::ai::spawnChoice> > >
   std::__uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::spawnChoice*,
   std::vector<dice::bf::ai::spawnChoice, std::allocator<dice::bf::ai::spawnChoice> > >, unsigned
   int, dice::bf::ai::spawnChoice>(__gnu_cxx::__normal_iterator<dice::bf::ai::spawnChoice*,
   std::vector<dice::bf::ai::spawnChoice, std::allocator<dice::bf::ai::spawnChoice> > >, unsigned
   int, dice::bf::ai::spawnChoice const&, __false_type) */

int * std::
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::spawnChoice*,std::vector<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>>>,unsigned_int,dice::bf::ai::spawnChoice>
                (int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = param_2;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    puVar1 = (undefined4 *)*param_1;
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_4;
      puVar1[1] = param_4[1];
      puVar1[2] = param_4[2];
      iVar2 = *param_1;
    }
    *param_1 = iVar2 + 0xc;
  }
  return param_1;
}

