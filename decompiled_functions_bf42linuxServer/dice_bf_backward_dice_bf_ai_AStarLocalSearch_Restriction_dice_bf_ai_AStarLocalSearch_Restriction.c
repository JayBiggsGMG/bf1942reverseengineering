// Original: __copy_backward<dice::bf::ai::AStarLocalSearch::Restriction*,dice::bf::ai::AStarLocalSearch::Restriction*>
// Cleaned: AStarLocalSearch::Restriction
// Address: 0x085FDD30


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::bf::ai::AStarLocalSearch::Restriction*
   std::__copy_backward<dice::bf::ai::AStarLocalSearch::Restriction*,
   dice::bf::ai::AStarLocalSearch::Restriction*>(dice::bf::ai::AStarLocalSearch::Restriction*,
   dice::bf::ai::AStarLocalSearch::Restriction*, dice::bf::ai::AStarLocalSearch::Restriction*,
   std::random_access_iterator_tag) */

Restriction *
std::
__copy_backward<dice::bf::ai::AStarLocalSearch::Restriction*,dice::bf::ai::AStarLocalSearch::Restriction*>
          (int param_1,undefined4 *param_2,Restriction *param_3)

{
  int iVar1;
  
  iVar1 = (int)param_2 - param_1 >> 4;
  for (; 0 < iVar1; iVar1 = iVar1 + -1) {
    *(undefined4 *)(param_3 + -0x10) = param_2[-4];
    *(undefined4 *)(param_3 + -0xc) = param_2[-3];
    *(undefined4 *)(param_3 + -8) = param_2[-2];
    *(undefined4 *)(param_3 + -4) = param_2[-1];
    param_2 = param_2 + -4;
    param_3 = param_3 + -0x10;
  }
  return param_3;
}

