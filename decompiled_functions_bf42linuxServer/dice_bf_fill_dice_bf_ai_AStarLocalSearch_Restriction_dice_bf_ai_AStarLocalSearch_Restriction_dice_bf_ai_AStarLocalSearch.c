// Original: fill<__gnu_cxx::__normal_iterator<dice::bf::ai::AStarLocalSearch::Restriction*,std::vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>>,dice::bf::ai::AStarLocalSearch::Restriction>
// Cleaned: AStarLocalSearch::Restriction
// Address: 0x085FC6F0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<dice::bf::ai::AStarLocalSearch::Restriction*,
   std::vector<dice::bf::ai::AStarLocalSearch::Restriction,
   std::allocator<dice::bf::ai::AStarLocalSearch::Restriction> > >,
   dice::bf::ai::AStarLocalSearch::Restriction>(__gnu_cxx::__normal_iterator<dice::bf::ai::AStarLocalSearch::Restriction*,
   std::vector<dice::bf::ai::AStarLocalSearch::Restriction,
   std::allocator<dice::bf::ai::AStarLocalSearch::Restriction> > >,
   __gnu_cxx::__normal_iterator<dice::bf::ai::AStarLocalSearch::Restriction*,
   std::vector<dice::bf::ai::AStarLocalSearch::Restriction,
   std::allocator<dice::bf::ai::AStarLocalSearch::Restriction> > >,
   dice::bf::ai::AStarLocalSearch::Restriction const&) */

void std::
     fill<__gnu_cxx::__normal_iterator<dice::bf::ai::AStarLocalSearch::Restriction*,std::vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>>,dice::bf::ai::AStarLocalSearch::Restriction>
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    param_1[3] = param_3[3];
  }
  return;
}

