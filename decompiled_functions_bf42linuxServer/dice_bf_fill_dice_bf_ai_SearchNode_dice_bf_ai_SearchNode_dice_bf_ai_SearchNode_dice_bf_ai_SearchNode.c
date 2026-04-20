// Original: fill<__gnu_cxx::__normal_iterator<dice::bf::ai::SearchNode**,std::vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>>,dice::bf::ai::SearchNode*>
// Cleaned: ai::SearchNode
// Address: 0x085F9330


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<dice::bf::ai::SearchNode**,
   std::vector<dice::bf::ai::SearchNode*, std::allocator<dice::bf::ai::SearchNode*> > >,
   dice::bf::ai::SearchNode*>(__gnu_cxx::__normal_iterator<dice::bf::ai::SearchNode**,
   std::vector<dice::bf::ai::SearchNode*, std::allocator<dice::bf::ai::SearchNode*> > >,
   __gnu_cxx::__normal_iterator<dice::bf::ai::SearchNode**, std::vector<dice::bf::ai::SearchNode*,
   std::allocator<dice::bf::ai::SearchNode*> > >, dice::bf::ai::SearchNode* const&) */

void std::
     fill<__gnu_cxx::__normal_iterator<dice::bf::ai::SearchNode**,std::vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>>,dice::bf::ai::SearchNode*>
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}

