// Original: areInSameBox
// Cleaned: areInSameBox
// Address: 0x08484050


/* dice::bf::ai::AIPathfinding::areInSameBox(int, dice::bf::ai::MapPos const&, dice::bf::ai::MapPos
   const&) */

undefined4 __thiscall
dice::bf::ai::AIPathfinding::areInSameBox
          (AIPathfinding *this,int param_1,MapPos *param_2,MapPos *param_3)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  Vehicle *pVVar5;
  AStarLocalSearch *this_00;
  undefined4 extraout_ECX;
  int local_3c [2];
  int local_34;
  int local_2c [2];
  int local_24;
  
  bVar2 = false;
  if (((*(uint *)param_2 & (MapPos::mMaskX ^ 0xffffffff)) == 0) &&
     ((*(uint *)(param_2 + 8) & (MapPos::mMaskZ ^ 0xffffffff)) == 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    bVar2 = false;
    if (((*(uint *)param_3 & (MapPos::mMaskX ^ 0xffffffff)) == 0) &&
       ((*(uint *)(param_3 + 8) & (MapPos::mMaskZ ^ 0xffffffff)) == 0)) {
      bVar2 = true;
    }
    if (bVar2) {
      iVar1 = *(int *)(*(int *)(param_1 * 4 + *(int *)(this + 0x20)) + 0xc);
      pVVar5 = (Vehicle *)(iVar1 + 4);
      this_00 = (AStarLocalSearch *)(*(int *)(iVar1 + 0xc5d4) + 8);
      cVar4 = (**(code **)(*(int *)this + 0x70))(this,param_1,param_2,pVVar5);
      if ((cVar4 != '\0') &&
         (cVar4 = (**(code **)(*(int *)this + 0x70))(this,param_1,param_3,extraout_ECX),
         cVar4 != '\0')) {
        AStarLocalSearch::initSearchBox(this_00,pVVar5,param_2);
        AStarLocalSearch::getSearchBox(this_00,(MapPos *)local_2c,(MapPos *)local_3c);
        bVar2 = false;
        if ((*(int *)param_3 <= local_3c[0]) && (*(int *)(param_3 + 8) <= local_34)) {
          bVar2 = true;
        }
        bVar3 = false;
        if ((bVar2) && (local_2c[0] <= *(int *)param_3)) {
          bVar3 = true;
        }
        if (!bVar3) {
          return 0;
        }
        if (*(int *)(param_3 + 8) < local_24) {
          return 0;
        }
        return 1;
      }
    }
  }
  return 0;
}

