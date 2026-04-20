/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf2ai13AIPathfinding11localSearchEiiRNS1_6MapPosERKS3_fRKdRNS1_11IPathBufferERu7__bool8u7__bool8PSt6vectorISt4pairINS_4ref24Pos2EfESaISQ_EE
 * Entry: 0072cdc8
 * Naming: semantic
 */


undefined8
__ZN4dice2bf2ai13AIPathfinding11localSearchEiiRNS1_6MapPosERKS3_fRKdRNS1_11IPathBufferERu7__bool8u7__bool8PSt6vectorISt4pairINS_4ref24Pos2EfESaISQ_EE
          (double param_1,AIPathfinding *param_2,int param_3,int param_4,MapPos *param_5,
          MapPos *param_6,undefined8 param_7,undefined8 param_8,IPathBuffer *param_9)

{
  int iVar1;
  bool bVar2;
  AStar *pAVar6;
  char cVar3;
  longlong lVar4;
  Vehicle *pVVar5;
  char *in_stack_00000038;
  char in_stack_0000003f;
  int in_stack_00000040;
  
  bVar2 = false;
  if (((*(uint *)param_5 & ~dice::bf::ai::MapPos::mMaskX) == 0) &&
     ((*(uint *)(param_5 + 8) & ~dice::bf::ai::MapPos::mMaskZ) == 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    bVar2 = false;
    if (((*(uint *)param_6 & ~dice::bf::ai::MapPos::mMaskX) == 0) &&
       ((*(uint *)(param_6 + 8) & ~dice::bf::ai::MapPos::mMaskZ) == 0)) {
      bVar2 = true;
    }
    if (bVar2) {
      iVar1 = *(int *)(*(int *)(*(int *)(param_2 + 0x20) + param_4 * 4) + 0x14);
      pVVar5 = (Vehicle *)(iVar1 + 4);
      lVar4 = (ulonglong)*(uint *)(iVar1 + 0xc5dc) + 8;
      cVar3 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_4,param_5);
      if ((cVar3 == '\0') ||
         (cVar3 = (**(code **)(*(int *)param_2 + 0x70))(param_2,param_4,param_6), cVar3 == '\0')) {
        return 0;
      }
      if (in_stack_0000003f == '\0') {
        if ((in_stack_00000040 == 0) || (*(int *)(in_stack_00000040 + 4) == 0)) {
          dice::bf::ai::AStarLocalSearch::initNormal
                    ((AStarLocalSearch *)lVar4,pVVar5,param_5,param_6,(float)param_1,-1.0);
        }
        else {
          cVar3 = __ZN4dice2bf2ai16AStarLocalSearch20initRestrictedNormalEPNS1_7VehicleERNS1_6MapPosERKS5_RKSt6vectorISt4pairINS_4ref24Pos2EfESaISN_EEff
                            (param_1,0x3ff0000000000000,lVar4,pVVar5,param_5,param_6,
                             in_stack_00000040);
          if (cVar3 == '\0') {
            return 0;
          }
        }
      }
      _pAVar6 = (AStar *)dice::bf::ai::AIPathfinding::getAStarResource(param_2,param_3);
      cVar3 = dice::bf::ai::AStar::performSearch
                        (_pAVar6,lVar4,in_stack_0000003f,in_stack_00000038,param_8);
      if (cVar3 != '\0') {
        if (*in_stack_00000038 == '\0') {
          dice::bf::ai::AStar::makePath(SUB84(_pAVar6,0),param_9);
        }
        return 1;
      }
      return 0;
    }
  }
  return 0;
}


