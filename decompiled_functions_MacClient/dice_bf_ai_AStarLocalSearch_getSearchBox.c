/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStarLocalSearch::getSearchBox
 * Entry: 0064bda4
 * Naming: semantic
 */


/* dice::bf::ai::AStarLocalSearch::getSearchBox(dice::bf::ai::MapPos&, dice::bf::ai::MapPos&) */

void __thiscall
dice::bf::ai::AStarLocalSearch::getSearchBox(AStarLocalSearch *this,MapPos *param_1,MapPos *param_2)

{
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0x78);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0x7c);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 0x80);
  *(undefined4 *)param_2 = *(undefined4 *)(this + 0x84);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(this + 0x88);
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(this + 0x8c);
  return;
}


