// Original: getSearchBox
// Cleaned: getSearchBox
// Address: 0x08484400


/* dice::bf::ai::AIPathfinding::getSearchBox(int, dice::bf::ai::MapPos const&,
   dice::bf::ai::MapPos&, dice::bf::ai::MapPos&) */

void __thiscall
dice::bf::ai::AIPathfinding::getSearchBox
          (AIPathfinding *this,int param_1,MapPos *param_2,MapPos *param_3,MapPos *param_4)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  char cVar4;
  Vehicle *pVVar5;
  AStarLocalSearch *this_00;
  
  bVar3 = false;
  if (((*(uint *)param_2 & (MapPos::mMaskX ^ 0xffffffff)) == 0) &&
     ((*(uint *)(param_2 + 8) & (MapPos::mMaskZ ^ 0xffffffff)) == 0)) {
    bVar3 = true;
  }
  if (bVar3) {
    iVar1 = *(int *)(*(int *)(param_1 * 4 + *(int *)(this + 0x20)) + 0xc);
    pVVar5 = (Vehicle *)(iVar1 + 4);
    this_00 = (AStarLocalSearch *)(*(int *)(iVar1 + 0xc5d4) + 8);
    cVar4 = (**(code **)(*(int *)this + 0x70))(this,param_1,param_2,pVVar5);
    if (cVar4 == '\0') {
      uVar2 = *(undefined4 *)param_2;
      *(undefined4 *)param_4 = uVar2;
      *(undefined4 *)(param_4 + 4) = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(param_4 + 8) = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)param_3 = uVar2;
      *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_4 + 4);
      *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_4 + 8);
    }
    else {
      AStarLocalSearch::initSearchBox(this_00,pVVar5,param_2,param_2);
      AStarLocalSearch::getSearchBox(this_00,param_4,param_3);
    }
  }
  return;
}

