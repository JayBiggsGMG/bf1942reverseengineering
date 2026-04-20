/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::StrategicMap::getPosition
 * Entry: 008e88fc
 * Naming: semantic
 */


/* dice::bf::ai::StrategicMap::getPosition(dice::bf::ai::MapPos const&, int) const */

void dice::bf::ai::StrategicMap::getPosition(MapPos *param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint *in_r5;
  int in_r6;
  
  uVar2 = in_r5[2];
  iVar3 = *(int *)(param_2 + 0xc) +
          ((((int)uVar2 >> 6) << (*(uint *)(param_2 + 0x18) & 0x3f)) + ((int)*in_r5 >> 6)) * 0x10 +
          in_r6 * 2;
  bVar1 = *(byte *)(iVar3 + 5);
  *(uint *)param_1 = (*in_r5 & 0xffffffc0) + (*(byte *)(iVar3 + 4) & 0x3f);
  *(int *)(param_1 + 4) = in_r6;
  *(uint *)(param_1 + 8) = (uVar2 & 0xffffffc0) + (bVar1 & 0x3f);
  return;
}


