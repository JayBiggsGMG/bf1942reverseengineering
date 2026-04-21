// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::spawnChoice*,std::vector<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>>>,dice::bf::ai::spawnChoice*>
// Cleaned: ai::spawnChoice
// Address: 0x086535E0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::bf::ai::spawnChoice*
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::spawnChoice*,
   std::vector<dice::bf::ai::spawnChoice, std::allocator<dice::bf::ai::spawnChoice> > >,
   dice::bf::ai::spawnChoice*>(__gnu_cxx::__normal_iterator<dice::bf::ai::spawnChoice*,
   std::vector<dice::bf::ai::spawnChoice, std::allocator<dice::bf::ai::spawnChoice> > >,
   __gnu_cxx::__normal_iterator<dice::bf::ai::spawnChoice*, std::vector<dice::bf::ai::spawnChoice,
   std::allocator<dice::bf::ai::spawnChoice> > >, dice::bf::ai::spawnChoice*, __false_type) */

spawnChoice *
std::
__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::spawnChoice*,std::vector<dice::bf::ai::spawnChoice,std::allocator<dice::bf::ai::spawnChoice>>>,dice::bf::ai::spawnChoice*>
          (undefined4 *param_1,undefined4 *param_2,spawnChoice *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    if (param_3 != (spawnChoice *)0x0) {
      *(undefined4 *)param_3 = *param_1;
      *(undefined4 *)(param_3 + 4) = param_1[1];
      *(undefined4 *)(param_3 + 8) = param_1[2];
    }
    param_3 = param_3 + 0xc;
  }
  return param_3;
}

