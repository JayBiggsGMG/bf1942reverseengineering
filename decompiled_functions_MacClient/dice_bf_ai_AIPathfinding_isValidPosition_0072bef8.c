/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::isValidPosition
 * Entry: 0072bef8
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::isValidPosition(int, dice::bf::ai::MapPos const&, unsigned int)
   const */

ulonglong __thiscall
dice::bf::ai::AIPathfinding::isValidPosition
          (AIPathfinding *this,int param_1,MapPos *param_2,uint param_3)

{
  bool bVar1;
  ulonglong uVar2;
  int *piVar3;
  undefined4 uVar4;
  
  if (param_1 == -1) {
    uVar2 = 1;
  }
  else {
    bVar1 = false;
    if (((*(uint *)param_2 & ~MapPos::mMaskX) == 0) &&
       ((*(uint *)(param_2 + 8) & ~MapPos::mMaskZ) == 0)) {
      bVar1 = true;
    }
    if (bVar1) {
      piVar3 = (int *)LocalMap::getLevelMap
                                (*(LocalMap **)
                                  (*(int *)(*(int *)(*(int *)(this + 0x20) + param_1 * 4) + 0x14) +
                                  0x38),param_3);
      uVar4 = (**(code **)(*piVar3 + 0x10))(piVar3,param_2);
      uVar2 = (ulonglong)(LZCOUNT(uVar4) << 0x20) >> 0x25;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


