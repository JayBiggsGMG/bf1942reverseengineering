/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIInformationGrid::removeElementFromCells
 * Entry: 0066fa48
 * Naming: semantic
 */


/* dice::bf::ai::AIInformationGrid::removeElementFromCells(unsigned int,
   dice::bf::ai::AIInformationGrid::InfoInfo*) */

void __thiscall
dice::bf::ai::AIInformationGrid::removeElementFromCells
          (AIInformationGrid *this,uint param_1,InfoInfo *param_2)

{
  int iVar1;
  ulonglong uVar2;
  uint local_70;
  int local_6c;
  int local_68;
  int local_64;
  undefined4 local_60;
  undefined1 auStack_5c [4];
  undefined4 local_58 [2];
  undefined8 local_50;
  float local_48;
  float fStack_44;
  float local_40;
  float local_3c;
  undefined8 local_38;
  float local_30;
  float fStack_2c;
  float local_28;
  float local_24;
  
  local_28 = *(float *)(param_2 + 8);
  local_30 = *(float *)param_2 + local_28;
  fStack_2c = *(float *)(param_2 + 4) + local_28;
  local_38 = CONCAT44(local_30,fStack_2c);
  local_40 = *(float *)(param_2 + 8);
  local_48 = *(float *)param_2 - local_40;
  fStack_44 = *(float *)(param_2 + 4) - local_40;
  local_50 = CONCAT44(local_48,fStack_44);
  local_3c = local_40;
  local_24 = local_28;
  getMinMax(this,(int *)&local_70,&local_6c,&local_68,&local_64,(Vec2 *)&local_50,(Vec2 *)&local_38)
  ;
  for (; local_68 <= local_64; local_68 = local_68 + 1) {
    for (uVar2 = (ulonglong)local_70; (int)uVar2 <= local_6c; uVar2 = uVar2 + 1) {
      iVar1 = *(int *)(this + 8);
      findCellElement((int)&local_60,(uint)this);
      local_58[0] = local_60;
      std::
      __list_deleter<dice::bf::ai::AIInformationGrid::GridCellElem,std::allocator<dice::bf::ai::AIInformationGrid::GridCellElem>>
      ::erase(auStack_5c,
              (ulonglong)*(uint *)(this + 0x24) +
              (uVar2 + (longlong)local_68 * (longlong)iVar1) * 0xc,local_58);
    }
  }
  return;
}


