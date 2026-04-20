/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::getAreaId
 * Entry: 0072b94c
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::getAreaId(unsigned int, unsigned int, dice::bf::ai::MapPos const&)
   const */

longlong __thiscall
dice::bf::ai::AIPathfinding::getAreaId
          (AIPathfinding *this,uint param_1,uint param_2,MapPos *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  
  lVar4 = (longlong)(int)param_2;
  iVar2 = *(int *)(*(int *)(*(int *)(this + 0x20) + param_1 * 4) + 0x14);
  bVar1 = *(byte *)(*(int *)(iVar2 + 0xc5c0) +
                    (((*(int *)(param_3 + 8) >> 6) << (*(uint *)(iVar2 + 0xc5cc) & 0x3f)) +
                    (*(int *)param_3 >> 6)) * 0x10 + 0xc);
  if (((int)(uint)bVar1 >> (param_2 + 4 & 0x3f) & 1U) == 0) {
    uVar3 = (uint)bVar1;
    if (((int)uVar3 >> (param_2 + 5 & 0x3f) & 1U) == 0) {
      if (((int)uVar3 >> (param_2 + 6 & 0x3f) & 1U) == 0) {
        if (((int)uVar3 >> (param_2 + 7 & 0x3f) & 1U) != 0) {
          lVar4 = lVar4 + 3;
        }
      }
      else {
        lVar4 = lVar4 + 2;
      }
    }
    else {
      lVar4 = lVar4 + 1;
    }
  }
  return lVar4;
}


