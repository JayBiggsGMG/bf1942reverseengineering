// Original: isValidPosition
// Cleaned: isValidPosition
// Address: 0x08483C30


/* dice::bf::ai::AIPathfinding::isValidPosition(int, dice::bf::ai::MapPos const&) const */

bool __thiscall
dice::bf::ai::AIPathfinding::isValidPosition(AIPathfinding *this,int param_1,MapPos *param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  
  bVar4 = true;
  if (param_1 != -1) {
    bVar1 = false;
    if (((*(uint *)param_2 & (MapPos::mMaskX ^ 0xffffffff)) == 0) &&
       ((*(uint *)(param_2 + 8) & (MapPos::mMaskZ ^ 0xffffffff)) == 0)) {
      bVar1 = true;
    }
    bVar4 = false;
    if (bVar1) {
      piVar2 = (int *)Vehicle::getMinLevelMap
                                ((Vehicle *)
                                 (*(int *)(*(int *)(param_1 * 4 + *(int *)(this + 0x20)) + 0xc) + 4)
                                );
      iVar3 = (**(code **)(*piVar2 + 0x10))(piVar2,param_2);
      bVar4 = iVar3 == 0;
    }
  }
  return bVar4;
}

