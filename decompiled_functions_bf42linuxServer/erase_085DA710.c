// Original: erase
// Cleaned: erase
// Address: 0x085DA710


/* std::vector<dice::bf::ai::Weapon*, std::allocator<dice::bf::ai::Weapon*>
   >::erase(__gnu_cxx::__normal_iterator<dice::bf::ai::Weapon**, std::vector<dice::bf::ai::Weapon*,
   std::allocator<dice::bf::ai::Weapon*> > >, __gnu_cxx::__normal_iterator<dice::bf::ai::Weapon**,
   std::vector<dice::bf::ai::Weapon*, std::allocator<dice::bf::ai::Weapon*> > >) */

undefined4 *
std::vector<dice::bf::ai::Weapon*,std::allocator<dice::bf::ai::Weapon*>>::erase
          (undefined4 *param_1,int param_2,void *param_3,void *param_4)

{
  memmove(param_3,param_4,*(int *)(param_2 + 4) - (int)param_4);
  *(uint *)(param_2 + 4) = *(int *)(param_2 + 4) - ((int)param_4 - (int)param_3 & 0xfffffffcU);
  *param_1 = param_3;
  return param_1;
}

