// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::AStarLocalSearch::Restriction_const*,std::vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>>,dice::bf::ai::AStarLocalSearch::Restriction*>
// Cleaned: AStarLocalSearch::Restriction
// Address: 0x085FDF90


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::bf::ai::AStarLocalSearch::Restriction*
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::AStarLocalSearch::Restriction
   const*, std::vector<dice::bf::ai::AStarLocalSearch::Restriction,
   std::allocator<dice::bf::ai::AStarLocalSearch::Restriction> > >,
   dice::bf::ai::AStarLocalSearch::Restriction*>(__gnu_cxx::__normal_iterator<dice::bf::ai::AStarLocalSearch::Restriction
   const*, std::vector<dice::bf::ai::AStarLocalSearch::Restriction,
   std::allocator<dice::bf::ai::AStarLocalSearch::Restriction> > >,
   __gnu_cxx::__normal_iterator<dice::bf::ai::AStarLocalSearch::Restriction const*,
   std::vector<dice::bf::ai::AStarLocalSearch::Restriction,
   std::allocator<dice::bf::ai::AStarLocalSearch::Restriction> > >,
   dice::bf::ai::AStarLocalSearch::Restriction*, __false_type) */

Restriction *
std::
__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::AStarLocalSearch::Restriction_const*,std::vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>>,dice::bf::ai::AStarLocalSearch::Restriction*>
          (undefined4 *param_1,undefined4 *param_2,Restriction *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != (Restriction *)0x0) {
      *(undefined4 *)param_3 = *param_1;
      *(undefined4 *)(param_3 + 4) = param_1[1];
      *(undefined4 *)(param_3 + 8) = param_1[2];
      *(undefined4 *)(param_3 + 0xc) = param_1[3];
    }
    param_3 = param_3 + 0x10;
  }
  return param_3;
}

