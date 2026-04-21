/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::localSearch
 * Entry: 0072ca14
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::localSearch(int, int, dice::bf::ai::MapPos const&,
   dice::bf::ai::MapPos const&, float, int, dice::ref2::WrappedArray<dice::bf::ai::MapPos>&,
   unsigned short&, __bool8&) */

bool dice::bf::ai::AIPathfinding::localSearch
               (int param_1,int param_2,MapPos *param_3,MapPos *param_4,float param_5,int param_6,
               WrappedArray *param_7,ushort *param_8,__bool8 *param_9)

{
  int iVar1;
  AStar *this;
  char cVar3;
  undefined2 uVar2;
  AStarLocalSearch *this_00;
  undefined2 *in_stack_00000038;
  undefined1 *in_stack_0000003c;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_40 = *(undefined4 *)param_4;
  local_3c = *(undefined4 *)(param_4 + 4);
  local_38 = *(undefined4 *)(param_4 + 8);
  local_34 = *(undefined4 *)param_6;
  local_30 = *(undefined4 *)(param_6 + 4);
  local_2c = *(undefined4 *)(param_6 + 8);
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x20) + (int)param_3 * 4) + 0x14);
  this_00 = (AStarLocalSearch *)(*(int *)(iVar1 + 0xc5dc) + 8);
  AStarLocalSearch::initNormal
            (this_00,(Vehicle *)(iVar1 + 4),(MapPos *)&local_40,(MapPos *)&local_34,param_5,-1.0);
  this = (AStar *)getAStarResource((AIPathfinding *)param_1,param_2);
  cVar3 = AStar::search(this,(AStarType *)this_00);
  if (cVar3 == '\0') {
    *in_stack_00000038 = 0;
    *in_stack_0000003c = 1;
  }
  else {
    uVar2 = AStar::makePath(this,(WrappedArray *)param_9,(int)param_8,(int *)0x0);
    *in_stack_00000038 = uVar2;
    *in_stack_0000003c = 1;
  }
  return cVar3 != '\0';
}


