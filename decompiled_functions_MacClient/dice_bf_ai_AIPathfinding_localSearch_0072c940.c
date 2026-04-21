/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::localSearch
 * Entry: 0072c940
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::localSearch(int, int, dice::bf::ai::MapPos const&,
   dice::bf::ai::MapPos const&, float, int, dice::bf::ai::MapPos*, unsigned short&) */

bool __thiscall
dice::bf::ai::AIPathfinding::localSearch
          (AIPathfinding *this,int param_1,int param_2,MapPos *param_3,MapPos *param_4,float param_5
          ,int param_6,MapPos *param_7,ushort *param_8)

{
  int iVar1;
  AStar *this_00;
  char cVar3;
  undefined2 uVar2;
  AStarLocalSearch *this_01;
  undefined2 *in_stack_00000038;
  
  iVar1 = *(int *)(*(int *)(*(int *)(this + 0x20) + param_2 * 4) + 0x14);
  DAT_00a98e28 = DAT_00a98e28 + 1;
  this_01 = (AStarLocalSearch *)(*(int *)(iVar1 + 0xc5dc) + 8);
  AStarLocalSearch::initNormal(this_01,(Vehicle *)(iVar1 + 4),param_3,param_4,param_5,-1.0);
  this_00 = (AStar *)getAStarResource(this,param_1);
  cVar3 = AStar::search(this_00,(AStarType *)this_01);
  if (cVar3 == '\0') {
    *in_stack_00000038 = 0;
  }
  else {
    uVar2 = AStar::makePath(this_00,(MapPos *)param_8,(int)param_7,(int *)0x0);
    *in_stack_00000038 = uVar2;
  }
  return cVar3 != '\0';
}


