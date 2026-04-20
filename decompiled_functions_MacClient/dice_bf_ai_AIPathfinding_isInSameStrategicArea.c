/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::isInSameStrategicArea
 * Entry: 0072bd9c
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::isInSameStrategicArea(int, dice::bf::ai::MapPos const&,
   dice::bf::ai::MapPos const&) const */

undefined8 __thiscall
dice::bf::ai::AIPathfinding::isInSameStrategicArea
          (AIPathfinding *this,int param_1,MapPos *param_2,MapPos *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = *(int *)(*(int *)(*(int *)(this + 0x20) + param_1 * 4) + 0x14);
  uVar2 = *(uint *)(iVar1 + 0xc5cc);
  iVar1 = *(int *)(iVar1 + 0xc5c0);
  iVar3 = iVar1 + (((*(int *)(param_2 + 8) >> 6) << (uVar2 & 0x3f)) + (*(int *)param_2 >> 6)) * 0x10
  ;
  if (iVar3 != iVar1 + (((*(int *)(param_3 + 8) >> 6) << (uVar2 & 0x3f)) + (*(int *)param_3 >> 6)) *
                       0x10) {
    return 0;
  }
  if (((1 << (*(uint *)(param_2 + 4) & 0x3f)) << 4 & (uint)*(byte *)(iVar3 + 0xc)) == 0) {
    return 0;
  }
  if (*(uint *)(param_2 + 4) != *(uint *)(param_3 + 4)) {
    return 0;
  }
  return 1;
}


