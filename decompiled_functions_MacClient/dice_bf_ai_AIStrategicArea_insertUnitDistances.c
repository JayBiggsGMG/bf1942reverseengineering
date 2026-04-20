/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicArea::insertUnitDistances
 * Entry: 0061ce20
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicArea::insertUnitDistances(int, int) */

void __thiscall
dice::bf::ai::AIStrategicArea::insertUnitDistances(AIStrategicArea *this,int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  AIStrategicArea *pAVar4;
  int iVar5;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  AIStrategicArea *local_38;
  AIStrategicArea *local_34;
  uint local_30;
  undefined4 local_2c;
  float local_28;
  
  AreaDistanceInfo::AreaDistanceInfo((AreaDistanceInfo *)&local_30);
  iVar3 = param_1 + -1;
  iVar5 = param_2 * 0xc;
  pAVar4 = *(AIStrategicArea **)(this + iVar3 * 0xc + 0x194);
  uVar2 = 1 << (param_2 & 0x3fU);
  for (iVar1 = *(int *)(*(int *)(this + param_1 * 4 + 0x170) + iVar5 + 8);
      iVar1 != *(int *)(this + param_1 * 4 + 0x170) + iVar5 + 4; iVar1 = *(int *)(iVar1 + 4)) {
    local_28 = *(float *)(iVar1 + 8);
    for (; (*(float *)(pAVar4 + 0x10) < local_28 && (pAVar4 != this + iVar3 * 0xc + 400));
        pAVar4 = *(AIStrategicArea **)(pAVar4 + 4)) {
    }
    if (pAVar4 == this + iVar3 * 0xc + 400) break;
    if (*(float *)(pAVar4 + 0x10) == local_28) {
      *(uint *)(pAVar4 + 8) = *(uint *)(pAVar4 + 8) | uVar2;
    }
    else {
      local_2c = *(undefined4 *)(iVar1 + 0xc);
      local_34 = pAVar4;
      local_30 = uVar2;
      std::
      __list_deleter<dice::bf::ai::AreaDistanceInfo,std::allocator<dice::bf::ai::AreaDistanceInfo>>
      ::insert(auStack_40,this + iVar3 * 0xc + 0x18c,&local_34,&local_30);
    }
  }
  for (; iVar1 != *(int *)(this + param_1 * 4 + 0x170) + iVar5 + 4; iVar1 = *(int *)(iVar1 + 4)) {
    local_28 = *(float *)(iVar1 + 8);
    local_2c = *(undefined4 *)(iVar1 + 0xc);
    local_38 = this + iVar3 * 0xc + 400;
    local_30 = uVar2;
    std::
    __list_deleter<dice::bf::ai::AreaDistanceInfo,std::allocator<dice::bf::ai::AreaDistanceInfo>>::
    insert(auStack_3c,this + iVar3 * 0xc + 0x18c,&local_38,&local_30);
  }
  return;
}


