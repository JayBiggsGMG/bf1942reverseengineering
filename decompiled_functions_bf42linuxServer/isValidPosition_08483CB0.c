// Original: isValidPosition
// Cleaned: isValidPosition
// Address: 0x08483CB0


/* dice::bf::ai::AIPathfinding::isValidPosition(int, dice::bf::ai::MapPos const&, unsigned int)
   const */

bool __thiscall
dice::bf::ai::AIPathfinding::isValidPosition
          (AIPathfinding *this,int param_1,MapPos *param_2,uint param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  
  bVar4 = true;
  if (param_1 != -1) {
    bVar1 = false;
    if (((*(uint *)param_2 & (MapPos::mMaskX ^ 0xffffffff)) == 0) &&
       ((*(uint *)(param_2 + 8) & (MapPos::mMaskZ ^ 0xffffffff)) == 0)) {
      bVar1 = true;
    }
    bVar4 = false;
    if (bVar1) {
      iVar3 = *(int *)(this + 0x20);
      iVar5 = iVar3;
      piVar2 = (int *)VehicleMapInfo::getLevelMap
                                (*(VehicleMapInfo **)(*(int *)(param_1 * 4 + iVar3) + 0xc),param_3);
      iVar3 = (**(code **)(*piVar2 + 0x10))(piVar2,param_2,iVar3,iVar5);
      bVar4 = iVar3 == 0;
    }
  }
  return bVar4;
}

