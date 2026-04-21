/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIInformationGrid::addElementToCells
 * Entry: 0066f928
 * Naming: semantic
 */


/* dice::bf::ai::AIInformationGrid::addElementToCells(unsigned int,
   dice::bf::ai::AIInformationGrid::InfoInfo*) */

void __thiscall
dice::bf::ai::AIInformationGrid::addElementToCells
          (AIInformationGrid *this,uint param_1,InfoInfo *param_2)

{
  int iVar1;
  int iVar2;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined1 auStack_50 [4];
  undefined4 local_4c;
  uint local_48;
  InfoInfo *local_44;
  undefined8 local_40;
  float local_38;
  float fStack_34;
  float local_30;
  float local_2c;
  undefined8 local_28;
  float local_20;
  float fStack_1c;
  float local_18;
  float local_14;
  
  local_18 = *(float *)(param_2 + 8);
  local_20 = *(float *)param_2 + local_18;
  fStack_1c = *(float *)(param_2 + 4) + local_18;
  local_28 = CONCAT44(local_20,fStack_1c);
  local_30 = *(float *)(param_2 + 8);
  local_38 = *(float *)param_2 - local_30;
  fStack_34 = *(float *)(param_2 + 4) - local_30;
  local_40 = CONCAT44(local_38,fStack_34);
  local_2c = local_30;
  local_14 = local_18;
  getMinMax(this,&local_60,&local_5c,&local_58,&local_54,(Vec2 *)&local_40,(Vec2 *)&local_28);
  local_48 = param_1;
  local_44 = param_2;
  for (; iVar2 = local_60, local_58 <= local_54; local_58 = local_58 + 1) {
    for (; iVar2 <= local_5c; iVar2 = iVar2 + 1) {
      iVar1 = *(int *)(this + 0x24) + (iVar2 + local_58 * *(int *)(this + 8)) * 0xc;
      local_4c = *(undefined4 *)(iVar1 + 8);
      std::
      __list_deleter<dice::bf::ai::AIInformationGrid::GridCellElem,std::allocator<dice::bf::ai::AIInformationGrid::GridCellElem>>
      ::insert(auStack_50,iVar1,&local_4c,&local_48);
    }
  }
  return;
}


