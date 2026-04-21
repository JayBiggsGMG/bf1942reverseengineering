// Original: getLevel
// Cleaned: getLevel
// Address: 0x08483B50


/* dice::bf::ai::AIPathfinding::getLevel(int, dice::bf::ai::MapPos&) */

void __thiscall
dice::bf::ai::AIPathfinding::getLevel(AIPathfinding *this,int param_1,MapPos *param_2)

{
  MapPos *in_stack_fffffeac;
  
  AStarLocalSearch::getLevel
            ((AStarLocalSearch *)(*(int *)(*(int *)(param_1 * 4 + *(int *)(this + 0x20)) + 0xc) + 4)
             ,(Vehicle *)param_2,in_stack_fffffeac);
  return;
}

