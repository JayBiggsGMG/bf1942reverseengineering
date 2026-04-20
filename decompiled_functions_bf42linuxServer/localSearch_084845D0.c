// Original: localSearch
// Cleaned: localSearch
// Address: 0x084845D0


/* dice::bf::ai::AIPathfinding::localSearch(int, int, dice::bf::ai::MapPos const&,
   dice::bf::ai::MapPos const&, float, int, dice::bf::ai::MapPos*, unsigned short&) */

bool __thiscall
dice::bf::ai::AIPathfinding::localSearch
          (AIPathfinding *this,int param_1,int param_2,MapPos *param_3,MapPos *param_4,float param_5
          ,int param_6,MapPos *param_7,ushort *param_8)

{
  int iVar1;
  char cVar2;
  ushort uVar3;
  AStar *this_00;
  AStarLocalSearch *this_01;
  
  localSearch(int,int,dice::bf::ai::MapPos_const&,dice::bf::ai::MapPos_const&,float,int,dice::bf::ai::MapPos*,unsigned_short&)
  ::counter = localSearch(int,int,dice::bf::ai::MapPos_const&,dice::bf::ai::MapPos_const&,float,int,dice::bf::ai::MapPos*,unsigned_short&)
              ::counter + 1;
  iVar1 = *(int *)(*(int *)(param_2 * 4 + *(int *)(this + 0x20)) + 0xc);
  this_01 = (AStarLocalSearch *)(*(int *)(iVar1 + 0xc5d4) + 8);
  AStarLocalSearch::initNormal(this_01,(Vehicle *)(iVar1 + 4),param_3,param_4,param_5,-1.0);
  this_00 = (AStar *)getAStarResource(this,param_1);
  cVar2 = AStar::search(this_00,(AStarType *)this_01);
  if (cVar2 != '\0') {
    uVar3 = AStar::makePath(this_00,param_7,param_6,(int *)0x0);
    *param_8 = uVar3;
  }
  else {
    *param_8 = 0;
  }
  return cVar2 != '\0';
}

