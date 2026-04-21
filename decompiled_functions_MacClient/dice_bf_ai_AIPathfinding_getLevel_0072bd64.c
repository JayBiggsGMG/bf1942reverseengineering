/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::getLevel
 * Entry: 0072bd64
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::getLevel(int, dice::bf::ai::MapPos&) */

void __thiscall
dice::bf::ai::AIPathfinding::getLevel(AIPathfinding *this,int param_1,MapPos *param_2)

{
  AStarLocalSearch::getLevel
            ((Vehicle *)(*(int *)(*(int *)(*(int *)(this + 0x20) + param_1 * 4) + 0x14) + 4),param_2
            );
  return;
}


