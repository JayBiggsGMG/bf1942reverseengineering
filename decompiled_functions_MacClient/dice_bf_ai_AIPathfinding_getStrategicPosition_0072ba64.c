/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::getStrategicPosition
 * Entry: 0072ba64
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::getStrategicPosition(int, dice::bf::ai::MapPos const&,
   dice::bf::ai::MapPos&) */

undefined8 __thiscall
dice::bf::ai::AIPathfinding::getStrategicPosition
          (AIPathfinding *this,int param_1,MapPos *param_2,MapPos *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  undefined8 uVar6;
  
  bVar4 = false;
  if (((*(uint *)param_2 & ~MapPos::mMaskX) == 0) &&
     ((*(uint *)(param_2 + 8) & ~MapPos::mMaskZ) == 0)) {
    bVar4 = true;
  }
  if (bVar4) {
    iVar2 = *(int *)(*(int *)(*(int *)(this + 0x20) + param_1 * 4) + 0x14);
    iVar5 = StrategicMap::getStrategicCellInfoNo((StrategicMap *)(iVar2 + 0xc5b4),param_2);
    if (iVar5 == -1) {
      uVar6 = 0;
    }
    else {
      uVar3 = *(uint *)(param_2 + 8);
      uVar6 = 1;
      iVar2 = *(int *)(iVar2 + 0xc5c0) +
              ((((int)uVar3 >> 6) << (*(uint *)(iVar2 + 0xc5cc) & 0x3f)) +
              ((int)*(uint *)param_2 >> 6)) * 0x10 + iVar5 * 2;
      bVar1 = *(byte *)(iVar2 + 5);
      *(uint *)param_3 = (*(uint *)param_2 & 0xffffffc0) + (*(byte *)(iVar2 + 4) & 0x3f);
      *(int *)(param_3 + 4) = iVar5;
      *(uint *)(param_3 + 8) = (uVar3 & 0xffffffc0) + (bVar1 & 0x3f);
    }
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}


