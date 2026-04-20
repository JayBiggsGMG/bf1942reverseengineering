// Original: strategicSearch
// Cleaned: strategicSearch
// Address: 0x084848D0


/* dice::bf::ai::AIPathfinding::strategicSearch(int, int, dice::bf::ai::MapPos const&,
   dice::bf::ai::MapPos const&, int, dice::bf::ai::MapPos*, unsigned short&, float) */

bool __thiscall
dice::bf::ai::AIPathfinding::strategicSearch
          (AIPathfinding *this,int param_1,int param_2,MapPos *param_3,MapPos *param_4,int param_5,
          MapPos *param_6,ushort *param_7,float param_8)

{
  int iVar1;
  char cVar2;
  ushort uVar3;
  AStar *this_00;
  AStarStrategicSearch *this_01;
  
  iVar1 = *(int *)(*(int *)(param_2 * 4 + *(int *)(this + 0x20)) + 0xc);
  this_01 = (AStarStrategicSearch *)(*(int *)(iVar1 + 0xc5d4) + 200);
  AStarStrategicSearch::init(this_01,(EVP_PKEY_CTX *)(iVar1 + 4));
  this_00 = (AStar *)getAStarResource(this,param_1);
  cVar2 = AStar::search(this_00,(AStarType *)this_01);
  if (cVar2 != '\0') {
    uVar3 = AStar::makePath(this_00,param_6,param_5,(int *)0x0);
    *param_7 = uVar3;
  }
  else {
    *param_7 = 0;
  }
  return cVar2 != '\0';
}

