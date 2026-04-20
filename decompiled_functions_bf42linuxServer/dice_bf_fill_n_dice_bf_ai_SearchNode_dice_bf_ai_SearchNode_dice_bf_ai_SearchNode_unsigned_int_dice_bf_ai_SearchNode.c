// Original: fill_n<__gnu_cxx::__normal_iterator<dice::bf::ai::SearchNode**,std::vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>>,unsigned_int,dice::bf::ai::SearchNode*>
// Cleaned: ai::SearchNode
// Address: 0x085F9360


/* __gnu_cxx::__normal_iterator<dice::bf::ai::SearchNode**, std::vector<dice::bf::ai::SearchNode*,
   std::allocator<dice::bf::ai::SearchNode*> > >
   std::fill_n<__gnu_cxx::__normal_iterator<dice::bf::ai::SearchNode**,
   std::vector<dice::bf::ai::SearchNode*, std::allocator<dice::bf::ai::SearchNode*> > >, unsigned
   int, dice::bf::ai::SearchNode*>(__gnu_cxx::__normal_iterator<dice::bf::ai::SearchNode**,
   std::vector<dice::bf::ai::SearchNode*, std::allocator<dice::bf::ai::SearchNode*> > >, unsigned
   int, dice::bf::ai::SearchNode* const&) */

undefined4 *
std::
fill_n<__gnu_cxx::__normal_iterator<dice::bf::ai::SearchNode**,std::vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>>,unsigned_int,dice::bf::ai::SearchNode*>
          (undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *param_2 = *param_4;
    param_2 = param_2 + 1;
  }
  *param_1 = param_2;
  return param_1;
}

