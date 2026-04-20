// Original: strategicSearch
// Cleaned: strategicSearch
// Address: 0x08484B50


/* dice::bf::ai::AIPathfinding::strategicSearch(int, int, dice::bf::ai::MapPos const&,
   dice::bf::ai::MapPos const&, float, double const&, dice::bf::ai::IPathBuffer&, bool&, bool) */

undefined4 __thiscall
dice::bf::ai::AIPathfinding::strategicSearch
          (AIPathfinding *this,int param_1,int param_2,MapPos *param_3,MapPos *param_4,float param_5
          ,double *param_6,IPathBuffer *param_7,bool *param_8,bool param_9)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  EVP_PKEY_CTX *ctx;
  undefined4 uVar4;
  AStar *this_00;
  AStarStrategicSearch *this_01;
  
  bVar2 = false;
  if (((*(uint *)param_3 & (MapPos::mMaskX ^ 0xffffffff)) == 0) &&
     ((*(uint *)(param_3 + 8) & (MapPos::mMaskZ ^ 0xffffffff)) == 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    bVar2 = false;
    if (((*(uint *)param_4 & (MapPos::mMaskX ^ 0xffffffff)) == 0) &&
       ((*(uint *)(param_4 + 8) & (MapPos::mMaskZ ^ 0xffffffff)) == 0)) {
      bVar2 = true;
    }
    if (bVar2) {
      iVar1 = *(int *)(*(int *)(param_2 * 4 + *(int *)(this + 0x20)) + 0xc);
      ctx = (EVP_PKEY_CTX *)(iVar1 + 4);
      this_01 = (AStarStrategicSearch *)(*(int *)(iVar1 + 0xc5d4) + 200);
      uVar4 = (**(code **)(*(int *)this + 0x70))(this,param_2,param_3,ctx);
      if (((char)uVar4 != '\0') &&
         (cVar3 = (**(code **)(*(int *)this + 0x70))(this,param_2,param_4,uVar4), cVar3 != '\0')) {
        AStarStrategicSearch::init(this_01,ctx);
        this_00 = (AStar *)getAStarResource(this,param_1);
        cVar3 = AStar::performSearch(this_00,(AStarType *)this_01,param_9,param_8,param_6);
        if (cVar3 == '\0') {
          return 0;
        }
        if (*param_8 == false) {
          AStar::makePath(this_00,param_7);
        }
        return 1;
      }
    }
  }
  return 0;
}

