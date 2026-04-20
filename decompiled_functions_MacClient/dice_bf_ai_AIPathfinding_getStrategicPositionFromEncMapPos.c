/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::getStrategicPositionFromEncMapPos
 * Entry: 0072bc30
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::getStrategicPositionFromEncMapPos(int, dice::bf::ai::MapPos const&,
   dice::bf::ai::MapPos&) */

void __thiscall
dice::bf::ai::AIPathfinding::getStrategicPositionFromEncMapPos
          (AIPathfinding *this,int param_1,MapPos *param_2,MapPos *param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = *(uint *)(param_2 + 8);
  iVar3 = *(int *)(param_2 + 4);
  iVar4 = *(int *)(*(int *)(*(int *)(this + 0x20) + param_1 * 4) + 0x14);
  iVar4 = *(int *)(iVar4 + 0xc5c0) +
          ((((int)uVar2 >> 6) << (*(uint *)(iVar4 + 0xc5cc) & 0x3f)) + ((int)*(uint *)param_2 >> 6))
          * 0x10 + iVar3 * 2;
  bVar1 = *(byte *)(iVar4 + 5);
  *(uint *)param_3 = (*(uint *)param_2 & 0xffffffc0) + (*(byte *)(iVar4 + 4) & 0x3f);
  *(int *)(param_3 + 4) = iVar3;
  *(uint *)(param_3 + 8) = (uVar2 & 0xffffffc0) + (bVar1 & 0x3f);
  return;
}


