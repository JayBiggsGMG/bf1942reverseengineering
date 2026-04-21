/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStarStrategicSearch::getStartNode
 * Entry: 0064cd44
 * Naming: semantic
 */


/* dice::bf::ai::AStarStrategicSearch::getStartNode(dice::bf::ai::SearchNode&) */

void __thiscall
dice::bf::ai::AStarStrategicSearch::getStartNode(AStarStrategicSearch *this,SearchNode *param_1)

{
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0x34);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0x38);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 0x3c);
  return;
}


