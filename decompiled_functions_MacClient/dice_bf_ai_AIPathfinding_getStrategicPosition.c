/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::getStrategicPosition
 * Entry: 0072b9f0
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::getStrategicPosition(unsigned int, dice::bf::ai::MapPos const&,
   unsigned int) const */

void dice::bf::ai::AIPathfinding::getStrategicPosition(uint param_1,MapPos *param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint *in_r6;
  int in_r7;
  
  uVar2 = in_r6[2];
  iVar3 = *(int *)(*(int *)(*(int *)(param_2 + 0x20) + param_3 * 4) + 0x14);
  iVar3 = *(int *)(iVar3 + 0xc5c0) +
          ((((int)uVar2 >> 6) << (*(uint *)(iVar3 + 0xc5cc) & 0x3f)) + ((int)*in_r6 >> 6)) * 0x10 +
          in_r7 * 2;
  bVar1 = *(byte *)(iVar3 + 5);
  *(uint *)param_1 = (*in_r6 & 0xffffffc0) + (*(byte *)(iVar3 + 4) & 0x3f);
  *(int *)(param_1 + 4) = in_r7;
  *(uint *)(param_1 + 8) = (uVar2 & 0xffffffc0) + (bVar1 & 0x3f);
  return;
}


