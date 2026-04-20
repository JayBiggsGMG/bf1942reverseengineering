// Original: fill<__gnu_cxx::__normal_iterator<dice::bf::ai::spawnChoice*,std::vector<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>>>,dice::bf::ai::spawnChoice>
// Cleaned: ai::spawnChoice
// Address: 0x08653530


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<dice::bf::ai::spawnChoice*,
   std::vector<dice::bf::ai::spawnChoice, std::allocator<dice::bf::ai::spawnChoice> > >,
   dice::bf::ai::spawnChoice>(__gnu_cxx::__normal_iterator<dice::bf::ai::spawnChoice*,
   std::vector<dice::bf::ai::spawnChoice, std::allocator<dice::bf::ai::spawnChoice> > >,
   __gnu_cxx::__normal_iterator<dice::bf::ai::spawnChoice*, std::vector<dice::bf::ai::spawnChoice,
   std::allocator<dice::bf::ai::spawnChoice> > >, dice::bf::ai::spawnChoice const&) */

void std::
     fill<__gnu_cxx::__normal_iterator<dice::bf::ai::spawnChoice*,std::vector<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>>>,dice::bf::ai::spawnChoice>
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
  }
  return;
}

