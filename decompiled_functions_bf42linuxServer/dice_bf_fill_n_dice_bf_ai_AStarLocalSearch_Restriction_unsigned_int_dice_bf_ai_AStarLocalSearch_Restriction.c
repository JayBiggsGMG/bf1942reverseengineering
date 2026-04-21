// Original: __uninitialized_fill_n_aux<dice::bf::ai::AStarLocalSearch::Restriction*,unsigned_int,dice::bf::ai::AStarLocalSearch::Restriction>
// Cleaned: AStarLocalSearch::Restriction
// Address: 0x085FC770


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::bf::ai::AStarLocalSearch::Restriction*
   std::__uninitialized_fill_n_aux<dice::bf::ai::AStarLocalSearch::Restriction*, unsigned int,
   dice::bf::ai::AStarLocalSearch::Restriction>(dice::bf::ai::AStarLocalSearch::Restriction*,
   unsigned int, dice::bf::ai::AStarLocalSearch::Restriction const&, __false_type) */

Restriction *
std::
__uninitialized_fill_n_aux<dice::bf::ai::AStarLocalSearch::Restriction*,unsigned_int,dice::bf::ai::AStarLocalSearch::Restriction>
          (Restriction *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (Restriction *)0x0) {
      *(undefined4 *)param_1 = *param_3;
      *(undefined4 *)(param_1 + 4) = param_3[1];
      *(undefined4 *)(param_1 + 8) = param_3[2];
      *(undefined4 *)(param_1 + 0xc) = param_3[3];
    }
    param_1 = param_1 + 0x10;
  }
  return param_1;
}

