/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::areInSameBox
 * Entry: 0072c2f4
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::areInSameBox(int, dice::bf::ai::MapPos const&, dice::bf::ai::MapPos
   const&) */

undefined8 __thiscall
dice::bf::ai::AIPathfinding::areInSameBox
          (AIPathfinding *this,int param_1,MapPos *param_2,MapPos *param_3)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  AStarLocalSearch *this_00;
  int local_40 [2];
  int local_38;
  int local_34 [2];
  int local_2c;
  
  bVar2 = false;
  if (((*(uint *)param_2 & ~MapPos::mMaskX) == 0) &&
     ((*(uint *)(param_2 + 8) & ~MapPos::mMaskZ) == 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    bVar2 = false;
    if (((*(uint *)param_3 & ~MapPos::mMaskX) == 0) &&
       ((*(uint *)(param_3 + 8) & ~MapPos::mMaskZ) == 0)) {
      bVar2 = true;
    }
    if (bVar2) {
      iVar1 = *(int *)(*(int *)(*(int *)(this + 0x20) + param_1 * 4) + 0x14);
      this_00 = (AStarLocalSearch *)(*(int *)(iVar1 + 0xc5dc) + 8);
      cVar4 = (**(code **)(*(int *)this + 0x70))(this,param_1,param_2);
      if ((cVar4 == '\0') ||
         (cVar4 = (**(code **)(*(int *)this + 0x70))(this,param_1,param_3), cVar4 == '\0')) {
        return 0;
      }
      AStarLocalSearch::initSearchBox(this_00,(Vehicle *)(iVar1 + 4),param_2);
      AStarLocalSearch::getSearchBox(this_00,(MapPos *)local_40,(MapPos *)local_34);
      bVar2 = false;
      if ((*(int *)param_3 <= local_34[0]) && (*(int *)(param_3 + 8) <= local_2c)) {
        bVar2 = true;
      }
      bVar3 = false;
      if ((bVar2) && (local_40[0] <= *(int *)param_3)) {
        bVar3 = true;
      }
      if (!bVar3) {
        return 0;
      }
      if (*(int *)(param_3 + 8) < local_38) {
        return 0;
      }
      return 1;
    }
  }
  return 0;
}


