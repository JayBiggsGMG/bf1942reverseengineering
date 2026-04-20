/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::strategicSearch
 * Entry: 0072ccf0
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::strategicSearch(int, int, dice::bf::ai::MapPos const&,
   dice::bf::ai::MapPos const&, int, dice::bf::ai::MapPos*, unsigned short&, float) */

bool __thiscall
dice::bf::ai::AIPathfinding::strategicSearch
          (AIPathfinding *this,int param_1,int param_2,MapPos *param_3,MapPos *param_4,int param_5,
          MapPos *param_6,ushort *param_7,float param_8)

{
  int iVar1;
  AStar *this_00;
  char cVar3;
  ushort uVar2;
  Vehicle *pVVar4;
  
  iVar1 = *(int *)(*(int *)(*(int *)(this + 0x20) + param_2 * 4) + 0x14);
  pVVar4 = (Vehicle *)(*(int *)(iVar1 + 0xc5dc) + 200);
  AStarStrategicSearch::init(pVVar4,(MapPos *)(iVar1 + 4),param_3,param_8,param_4,param_4);
  this_00 = (AStar *)getAStarResource(this,param_1);
  cVar3 = AStar::search(this_00,(AStarType *)pVVar4);
  if (cVar3 == '\0') {
    *param_7 = 0;
  }
  else {
    uVar2 = AStar::makePath(this_00,param_6,param_5,(int *)0x0);
    *param_7 = uVar2;
  }
  return cVar3 != '\0';
}


