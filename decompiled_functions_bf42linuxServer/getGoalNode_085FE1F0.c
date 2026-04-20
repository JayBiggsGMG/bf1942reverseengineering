// Original: getGoalNode
// Cleaned: getGoalNode
// Address: 0x085FE1F0


/* dice::bf::ai::AStarStrategicSearch::getGoalNode(dice::bf::ai::SearchNode&) */

void __thiscall
dice::bf::ai::AStarStrategicSearch::getGoalNode(AStarStrategicSearch *this,SearchNode *param_1)

{
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0x40);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0x44);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 0x48);
  return;
}

