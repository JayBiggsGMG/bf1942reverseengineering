/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::strategicSearch
 * Entry: 0072cfd0
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::strategicSearch(int, int, dice::bf::ai::MapPos const&,
   dice::bf::ai::MapPos const&, float, double const&, dice::bf::ai::IPathBuffer&, __bool8&, __bool8)
    */

undefined8
dice::bf::ai::AIPathfinding::strategicSearch
          (double param_1_00,AIPathfinding *param_1,int param_2,int param_3,MapPos *param_4,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,IPathBuffer *param_9)

{
  int iVar1;
  bool bVar2;
  AStar *pAVar8;
  char cVar3;
  MapPos *pMVar5;
  undefined8 uVar4;
  longlong lVar7;
  char *in_stack_00000038;
  undefined1 in_stack_0000003f;
  MapPos *pMVar6;
  
  bVar2 = false;
  if (((*(uint *)param_4 & ~MapPos::mMaskX) == 0) &&
     ((*(uint *)(param_4 + 8) & ~MapPos::mMaskZ) == 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    pMVar5 = (MapPos *)param_6;
    bVar2 = false;
    if (((*(uint *)pMVar5 & ~MapPos::mMaskX) == 0) &&
       ((*(uint *)(pMVar5 + 8) & ~MapPos::mMaskZ) == 0)) {
      bVar2 = true;
    }
    if (bVar2) {
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x20) + param_3 * 4) + 0x14);
      lVar7 = (ulonglong)*(uint *)(iVar1 + 0xc5dc) + 200;
      uVar4 = param_6;
      cVar3 = (**(code **)(*(int *)param_1 + 0x70))(param_1,param_3,param_4);
      pMVar6 = (MapPos *)uVar4;
      if ((cVar3 != '\0') &&
         (cVar3 = (**(code **)(*(int *)param_1 + 0x70))(param_1,param_3,param_6), cVar3 != '\0')) {
        AStarStrategicSearch::init
                  ((Vehicle *)lVar7,(MapPos *)(iVar1 + 4),param_4,(float)param_1_00,pMVar5,pMVar6);
        _pAVar8 = (AStar *)getAStarResource(param_1,param_2);
        cVar3 = AStar::performSearch(_pAVar8,lVar7,in_stack_0000003f,in_stack_00000038,param_8);
        if (cVar3 != '\0') {
          if (*in_stack_00000038 == '\0') {
            AStar::makePath(SUB84(_pAVar8,0),param_9);
          }
          return 1;
        }
        return 0;
      }
      return 0;
    }
  }
  return 0;
}


