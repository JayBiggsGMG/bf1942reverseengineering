// Original: localSearch
// Cleaned: localSearch
// Address: 0x084849B0


/* dice::bf::ai::AIPathfinding::localSearch(int, int, dice::bf::ai::MapPos&, dice::bf::ai::MapPos
   const&, float, double const&, dice::bf::ai::IPathBuffer&, bool&, bool,
   std::vector<std::pair<dice::ref2::Pos2, float>, std::allocator<std::pair<dice::ref2::Pos2, float>
   > >*) */

undefined4 __thiscall
dice::bf::ai::AIPathfinding::localSearch
          (AIPathfinding *this,int param_1,int param_2,MapPos *param_3,MapPos *param_4,float param_5
          ,double *param_6,IPathBuffer *param_7,bool *param_8,bool param_9,vector *param_10)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  Vehicle *pVVar4;
  AStar *this_00;
  AStarLocalSearch *this_01;
  undefined4 extraout_EDX;
  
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
      this_01 = (AStarLocalSearch *)(*(int *)(iVar1 + 0xc5d4) + 8);
      pVVar4 = (Vehicle *)(iVar1 + 4);
      cVar3 = (**(code **)(*(int *)this + 0x70))(this,param_2,param_3,*(int *)(this + 0x20));
      if ((cVar3 != '\0') &&
         (cVar3 = (**(code **)(*(int *)this + 0x70))(this,param_2,param_4,extraout_EDX),
         cVar3 != '\0')) {
        if (!param_9) {
          if ((param_10 == (vector *)0x0) || (*(int *)param_10 == *(int *)(param_10 + 4))) {
            AStarLocalSearch::initNormal(this_01,pVVar4,param_3,param_4,param_5,-1.0);
          }
          else {
            cVar3 = AStarLocalSearch::initRestrictedNormal
                              (this_01,pVVar4,param_3,param_4,param_10,param_5,1.0);
            if (cVar3 == '\0') {
              return 0;
            }
          }
        }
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

