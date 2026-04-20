/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::getSearchBox
 * Entry: 0072c730
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::getSearchBox(int, dice::bf::ai::MapPos const&,
   dice::bf::ai::MapPos&, dice::bf::ai::MapPos&) */

void __thiscall
dice::bf::ai::AIPathfinding::getSearchBox
          (AIPathfinding *this,int param_1,MapPos *param_2,MapPos *param_3,MapPos *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  char cVar6;
  AStarLocalSearch *this_00;
  
  bVar5 = false;
  if (((*(uint *)param_2 & ~MapPos::mMaskX) == 0) &&
     ((*(uint *)(param_2 + 8) & ~MapPos::mMaskZ) == 0)) {
    bVar5 = true;
  }
  if (bVar5) {
    iVar1 = *(int *)(*(int *)(*(int *)(this + 0x20) + param_1 * 4) + 0x14);
    this_00 = (AStarLocalSearch *)(*(int *)(iVar1 + 0xc5dc) + 8);
    cVar6 = (**(code **)(*(int *)this + 0x70))(this,param_1,param_2);
    if (cVar6 == '\0') {
      uVar2 = *(undefined4 *)param_2;
      uVar3 = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)param_4 = uVar2;
      uVar4 = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(param_4 + 4) = uVar3;
      *(undefined4 *)(param_4 + 8) = uVar4;
      *(undefined4 *)param_3 = uVar2;
      *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_4 + 4);
      *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_4 + 8);
    }
    else {
      AStarLocalSearch::initSearchBox(this_00,(Vehicle *)(iVar1 + 4),param_2,param_2);
      AStarLocalSearch::getSearchBox(this_00,param_4,param_3);
    }
  }
  return;
}


