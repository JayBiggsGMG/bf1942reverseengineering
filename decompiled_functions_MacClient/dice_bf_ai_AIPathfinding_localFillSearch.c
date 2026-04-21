/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::localFillSearch
 * Entry: 0072cb1c
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::localFillSearch(int, int, dice::bf::ai::MapPos*, unsigned int&) */

void __thiscall
dice::bf::ai::AIPathfinding::localFillSearch
          (AIPathfinding *this,int param_1,int param_2,MapPos *param_3,uint *param_4)

{
  AStar *this_00;
  uint uVar1;
  
  this_00 = (AStar *)getAStarResource(this,param_1);
  uVar1 = AStar::makeFillPath(this_00,param_3,param_2,(int *)0x0);
  *param_4 = uVar1;
  return;
}


