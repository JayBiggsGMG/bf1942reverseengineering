// Original: erase
// Cleaned: erase
// Address: 0x0853A2B0


/* std::vector<dice::bf::ai::IAIObject*, std::allocator<dice::bf::ai::IAIObject*>
   >::erase(__gnu_cxx::__normal_iterator<dice::bf::ai::IAIObject**,
   std::vector<dice::bf::ai::IAIObject*, std::allocator<dice::bf::ai::IAIObject*> > >,
   __gnu_cxx::__normal_iterator<dice::bf::ai::IAIObject**, std::vector<dice::bf::ai::IAIObject*,
   std::allocator<dice::bf::ai::IAIObject*> > >) */

undefined4 *
std::vector<dice::bf::ai::IAIObject*,std::allocator<dice::bf::ai::IAIObject*>>::erase
          (undefined4 *param_1,int param_2,void *param_3,void *param_4)

{
  memmove(param_3,param_4,*(int *)(param_2 + 4) - (int)param_4);
  *(uint *)(param_2 + 4) = *(int *)(param_2 + 4) - ((int)param_4 - (int)param_3 & 0xfffffffcU);
  *param_1 = param_3;
  return param_1;
}

