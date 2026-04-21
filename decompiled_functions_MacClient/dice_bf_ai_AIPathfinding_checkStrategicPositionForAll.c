/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::checkStrategicPositionForAll
 * Entry: 0072bb88
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::checkStrategicPositionForAll(dice::bf::ai::MapPos const&) */

undefined8 __thiscall
dice::bf::ai::AIPathfinding::checkStrategicPositionForAll(AIPathfinding *this,MapPos *param_1)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  uVar3 = 0;
  while( true ) {
    if (*(uint *)(this + 0x24) <= uVar3) {
      return 1;
    }
    iVar1 = *(int *)(*(int *)(*(int *)(this + 0x20) + iVar4) + 0x14);
    if ((iVar1 != 0) &&
       (lVar2 = StrategicMap::getStrategicCellInfoNo((StrategicMap *)(iVar1 + 0xc5b4),param_1),
       -1 < (longlong)((-lVar2 - 1U | lVar2 + 1U) << 0x20))) break;
    iVar4 = iVar4 + 4;
    uVar3 = uVar3 + 1;
  }
  return 0;
}


