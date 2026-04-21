/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AILandingZone::getApproachPosition
 * Entry: 00619000
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x0061904c) */
/* dice::bf::ai::AILandingZone::getApproachPosition(int, dice::ref2::Pos2&, float) const */

undefined8 __thiscall
dice::bf::ai::AILandingZone::getApproachPosition
          (AILandingZone *this,int param_1,Pos2 *param_2,float param_3)

{
  int *piVar1;
  ulonglong uVar2;
  char cVar3;
  longlong lVar4;
  int iVar5;
  double dVar6;
  undefined4 local_40;
  undefined4 local_3c;
  
  piVar1 = IAIPathfinding::instance;
  dVar6 = (double)param_3;
  iVar5 = 0;
  lVar4 = (longlong)((ulonglong)*(uint *)(this + 0x10) + 2 << 0x20) >> 0x3f;
  uVar2 = ((ulonglong)*(uint *)(this + 0x10) + 2 & 3) * 0x40000000 + lVar4;
  lVar4 = ((uVar2 & 0x3fffffff) << 2 | (uVar2 << 0x20) >> 0x3e) - lVar4;
  getRandomPosOnSide(dVar6,this,lVar4,param_1,param_2);
  do {
    local_3c = *(undefined4 *)(param_2 + 4);
    local_40 = *(undefined4 *)param_2;
    cVar3 = (**(code **)(*piVar1 + 0x78))(piVar1,param_1,&local_40);
    if (cVar3 != '\0') {
      return 1;
    }
    getRandomPosOnSide(dVar6,this,lVar4,param_1,param_2);
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x14);
  return 0;
}


