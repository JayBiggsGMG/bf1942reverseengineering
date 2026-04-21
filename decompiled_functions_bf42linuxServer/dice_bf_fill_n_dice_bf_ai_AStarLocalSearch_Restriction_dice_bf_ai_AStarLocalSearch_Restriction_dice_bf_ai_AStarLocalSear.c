// Original: __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::AStarLocalSearch::Restriction*,std::vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>>,unsigned_int,dice::bf::ai::AStarLocalSearch::Restriction>
// Cleaned: AStarLocalSearch::Restriction
// Address: 0x085FC850


/* __gnu_cxx::__normal_iterator<dice::bf::ai::AStarLocalSearch::Restriction*,
   std::vector<dice::bf::ai::AStarLocalSearch::Restriction,
   std::allocator<dice::bf::ai::AStarLocalSearch::Restriction> > >
   std::__uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::AStarLocalSearch::Restriction*,
   std::vector<dice::bf::ai::AStarLocalSearch::Restriction,
   std::allocator<dice::bf::ai::AStarLocalSearch::Restriction> > >, unsigned int,
   dice::bf::ai::AStarLocalSearch::Restriction>(__gnu_cxx::__normal_iterator<dice::bf::ai::AStarLocalSearch::Restriction*,
   std::vector<dice::bf::ai::AStarLocalSearch::Restriction,
   std::allocator<dice::bf::ai::AStarLocalSearch::Restriction> > >, unsigned int,
   dice::bf::ai::AStarLocalSearch::Restriction const&, __false_type) */

int * std::
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::AStarLocalSearch::Restriction*,std::vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>>,unsigned_int,dice::bf::ai::AStarLocalSearch::Restriction>
                (int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = param_2;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    puVar1 = (undefined4 *)*param_1;
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_4;
      puVar1[1] = param_4[1];
      puVar1[2] = param_4[2];
      puVar1[3] = param_4[3];
      iVar2 = *param_1;
    }
    *param_1 = iVar2 + 0x10;
  }
  return param_1;
}

