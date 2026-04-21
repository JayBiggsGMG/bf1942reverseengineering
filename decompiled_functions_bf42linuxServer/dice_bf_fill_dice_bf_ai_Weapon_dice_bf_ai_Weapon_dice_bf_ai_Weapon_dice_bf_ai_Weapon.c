// Original: fill<__gnu_cxx::__normal_iterator<dice::bf::ai::Weapon**,std::vector<dice::bf::ai::Weapon*,std::allocator<dice::bf::ai::Weapon*>>>,dice::bf::ai::Weapon*>
// Cleaned: ai::Weapon
// Address: 0x085DA600


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<dice::bf::ai::Weapon**,
   std::vector<dice::bf::ai::Weapon*, std::allocator<dice::bf::ai::Weapon*> > >,
   dice::bf::ai::Weapon*>(__gnu_cxx::__normal_iterator<dice::bf::ai::Weapon**,
   std::vector<dice::bf::ai::Weapon*, std::allocator<dice::bf::ai::Weapon*> > >,
   __gnu_cxx::__normal_iterator<dice::bf::ai::Weapon**, std::vector<dice::bf::ai::Weapon*,
   std::allocator<dice::bf::ai::Weapon*> > >, dice::bf::ai::Weapon* const&) */

void std::
     fill<__gnu_cxx::__normal_iterator<dice::bf::ai::Weapon**,std::vector<dice::bf::ai::Weapon*,std::allocator<dice::bf::ai::Weapon*>>>,dice::bf::ai::Weapon*>
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}

