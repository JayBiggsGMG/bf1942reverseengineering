/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIInformationGrid::updateElementInCells
 * Entry: 0066f6fc
 * Naming: semantic
 */


/* dice::bf::ai::AIInformationGrid::updateElementInCells(unsigned int,
   dice::bf::ai::AIInformationGrid::InfoInfo const&, dice::bf::ai::AIInformationGrid::InfoInfo*) */

void __thiscall
dice::bf::ai::AIInformationGrid::updateElementInCells
          (AIInformationGrid *this,uint param_1,InfoInfo *param_2,InfoInfo *param_3)

{
  int iVar1;
  ulonglong uVar2;
  int iVar3;
  uint uVar4;
  uint local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  uint local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  undefined4 local_a0;
  undefined1 auStack_9c [4];
  undefined4 local_98;
  undefined1 auStack_94 [4];
  undefined4 local_90 [2];
  uint local_88;
  InfoInfo *local_84;
  undefined8 local_80;
  float local_78;
  float fStack_74;
  float local_70;
  float local_6c;
  undefined8 local_68;
  float local_60;
  float fStack_5c;
  float local_58;
  float local_54;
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
  
  local_70 = *(float *)(param_2 + 8);
  local_60 = *(float *)param_2 + local_70;
  fStack_5c = *(float *)(param_2 + 4) + local_70;
  local_78 = *(float *)param_2 - local_70;
  fStack_74 = *(float *)(param_2 + 4) - local_70;
  local_68 = CONCAT44(local_60,fStack_5c);
  local_80 = CONCAT44(local_78,fStack_74);
  local_6c = local_70;
  local_58 = local_70;
  local_54 = local_70;
  getMinMax(this,(int *)&local_b0,&local_ac,&local_a8,&local_a4,(Vec2 *)&local_80,(Vec2 *)&local_68)
  ;
  local_28 = *(float *)(param_3 + 8);
  local_30 = *(float *)param_3 + local_28;
  fStack_2c = *(float *)(param_3 + 4) + local_28;
  local_38 = CONCAT44(local_30,fStack_2c);
  local_40 = *(float *)(param_3 + 8);
  local_48 = *(float *)param_3 - local_40;
  fStack_44 = *(float *)(param_3 + 4) - local_40;
  local_50 = CONCAT44(local_48,fStack_44);
  local_3c = local_40;
  local_24 = local_28;
  getMinMax(this,(int *)&local_c0,&local_bc,&local_b8,&local_b4,(Vec2 *)&local_50,(Vec2 *)&local_38)
  ;
  if ((((local_c0 != local_b0) || (local_bc != local_ac)) || (local_b8 != local_a8)) ||
     (local_b4 != local_a4)) {
    for (; iVar3 = local_b8, local_88 = param_1, local_84 = param_3, local_a8 <= local_a4;
        local_a8 = local_a8 + 1) {
      for (uVar2 = (ulonglong)local_b0; (int)uVar2 <= local_ac; uVar2 = uVar2 + 1) {
        iVar3 = *(int *)(this + 8);
        findCellElement((int)&local_a0,(uint)this);
        local_98 = local_a0;
        std::
        __list_deleter<dice::bf::ai::AIInformationGrid::GridCellElem,std::allocator<dice::bf::ai::AIInformationGrid::GridCellElem>>
        ::erase(auStack_9c,
                (ulonglong)*(uint *)(this + 0x24) +
                (uVar2 + (longlong)local_a8 * (longlong)iVar3) * 0xc,&local_98);
      }
    }
    for (; uVar4 = local_c0, iVar3 <= local_b4; iVar3 = iVar3 + 1) {
      for (; (int)uVar4 <= local_bc; uVar4 = uVar4 + 1) {
        iVar1 = *(int *)(this + 0x24) + (uVar4 + iVar3 * *(int *)(this + 8)) * 0xc;
        local_90[0] = *(undefined4 *)(iVar1 + 8);
        std::
        __list_deleter<dice::bf::ai::AIInformationGrid::GridCellElem,std::allocator<dice::bf::ai::AIInformationGrid::GridCellElem>>
        ::insert(auStack_94,iVar1,local_90,&local_88);
      }
    }
  }
  return;
}


