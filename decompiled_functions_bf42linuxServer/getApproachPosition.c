// Original: getApproachPosition
// Cleaned: getApproachPosition
// Address: 0x08641DF0


/* dice::bf::ai::AILandingZone::getApproachPosition(int, dice::ref2::Pos2&, float) const */

undefined4 __thiscall
dice::bf::ai::AILandingZone::getApproachPosition
          (AILandingZone *this,int param_1,Pos2 *param_2,float param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 local_1c;
  undefined4 local_18;
  
  piVar1 = IAIPathfinding::instance;
  iVar4 = *(int *)(this + 0x10) + 2;
  if (iVar4 < 0) {
    iVar4 = 4 - iVar4 % 4;
  }
  else {
    iVar4 = iVar4 % 4;
  }
  getRandomPosOnSide(this,iVar4,param_1,param_2,param_3);
  iVar3 = 0;
  do {
    local_1c = *(undefined4 *)param_2;
    local_18 = *(undefined4 *)(param_2 + 4);
    cVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,param_1,&local_1c,local_1c);
    if (cVar2 == '\x01') {
      return 1;
    }
    iVar3 = iVar3 + 1;
    getRandomPosOnSide(this,iVar4,param_1,param_2,param_3);
  } while (iVar3 < 0x14);
  return 0;
}

