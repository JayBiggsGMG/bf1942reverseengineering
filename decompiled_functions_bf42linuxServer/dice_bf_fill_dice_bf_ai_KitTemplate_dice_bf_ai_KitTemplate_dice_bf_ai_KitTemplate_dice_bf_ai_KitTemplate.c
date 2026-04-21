// Original: fill<__gnu_cxx::__normal_iterator<dice::bf::ai::KitTemplate**,std::vector<dice::bf::ai::KitTemplate*,std::allocator<dice::bf::ai::KitTemplate*>>>,dice::bf::ai::KitTemplate*>
// Cleaned: ai::KitTemplate
// Address: 0x084A8560


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<dice::bf::ai::KitTemplate**,
   std::vector<dice::bf::ai::KitTemplate*, std::allocator<dice::bf::ai::KitTemplate*> > >,
   dice::bf::ai::KitTemplate*>(__gnu_cxx::__normal_iterator<dice::bf::ai::KitTemplate**,
   std::vector<dice::bf::ai::KitTemplate*, std::allocator<dice::bf::ai::KitTemplate*> > >,
   __gnu_cxx::__normal_iterator<dice::bf::ai::KitTemplate**, std::vector<dice::bf::ai::KitTemplate*,
   std::allocator<dice::bf::ai::KitTemplate*> > >, dice::bf::ai::KitTemplate* const&) */

void std::
     fill<__gnu_cxx::__normal_iterator<dice::bf::ai::KitTemplate**,std::vector<dice::bf::ai::KitTemplate*,std::allocator<dice::bf::ai::KitTemplate*>>>,dice::bf::ai::KitTemplate*>
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}

