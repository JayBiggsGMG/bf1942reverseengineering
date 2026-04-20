// Original: erase
// Cleaned: erase
// Address: 0x085F9790


/* std::vector<dice::bf::ai::SearchNode*, std::allocator<dice::bf::ai::SearchNode*>
   >::erase(__gnu_cxx::__normal_iterator<dice::bf::ai::SearchNode**,
   std::vector<dice::bf::ai::SearchNode*, std::allocator<dice::bf::ai::SearchNode*> > >,
   __gnu_cxx::__normal_iterator<dice::bf::ai::SearchNode**, std::vector<dice::bf::ai::SearchNode*,
   std::allocator<dice::bf::ai::SearchNode*> > >) */

undefined4 *
std::vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::erase
          (undefined4 *param_1,int param_2,void *param_3,void *param_4)

{
  memmove(param_3,param_4,*(int *)(param_2 + 4) - (int)param_4);
  *(uint *)(param_2 + 4) = *(int *)(param_2 + 4) - ((int)param_4 - (int)param_3 & 0xfffffffcU);
  *param_1 = param_3;
  return param_1;
}

