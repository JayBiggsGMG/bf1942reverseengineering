// Original: addElementToCells
// Cleaned: addElementToCells
// Address: 0x085D8430


/* dice::bf::ai::AIInformationGrid::addElementToCells(unsigned int,
   dice::bf::ai::AIInformationGrid::InfoInfo*) */

void __thiscall
dice::bf::ai::AIInformationGrid::addElementToCells
          (AIInformationGrid *this,uint param_1,InfoInfo *param_2)

{
  list<dice::bf::ai::AIInformationGrid::GridCellElem,std::allocator<dice::bf::ai::AIInformationGrid::GridCellElem>>
  *this_00;
  int iVar1;
  int iVar2;
  int iVar3;
  uint local_84;
  InfoInfo *local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  int local_3c;
  int *local_2c;
  
  local_64 = *(float *)(param_2 + 8);
  local_6c = *(float *)param_2 - local_64;
  local_54 = *(float *)param_2 + local_64;
  local_68 = *(float *)(param_2 + 4) - local_64;
  local_50 = *(float *)(param_2 + 4) + local_64;
  local_60 = local_64;
  local_5c = local_6c;
  local_58 = local_68;
  local_4c = local_64;
  local_48 = local_64;
  local_44 = local_54;
  local_40 = local_50;
  getMinMax(this,&local_7c,&local_78,&local_74,&local_70,(Vec2 *)&local_5c,(Vec2 *)&local_44);
  local_84 = param_1;
  local_80 = param_2;
  iVar2 = local_78;
  iVar1 = local_70;
  if (local_74 <= local_70) {
    do {
      iVar3 = local_7c;
      if (local_7c <= iVar2) {
        do {
          iVar2 = local_74 * *(int *)(this + 8) + iVar3;
          iVar3 = iVar3 + 1;
          this_00 = (list<dice::bf::ai::AIInformationGrid::GridCellElem,std::allocator<dice::bf::ai::AIInformationGrid::GridCellElem>>
                     *)(*(int *)(this + 0x24) + iVar2 * 4);
          local_3c = **(int **)this_00;
          local_2c = (int *)std::
                            list<dice::bf::ai::AIInformationGrid::GridCellElem,std::allocator<dice::bf::ai::AIInformationGrid::GridCellElem>>
                            ::_M_create_node(this_00,(GridCellElem *)&local_84);
          *local_2c = local_3c;
          local_2c[1] = *(int *)(local_3c + 4);
          **(int **)(local_3c + 4) = (int)local_2c;
          *(int **)(local_3c + 4) = local_2c;
          iVar2 = local_78;
          iVar1 = local_70;
        } while (iVar3 <= local_78);
      }
      local_74 = local_74 + 1;
    } while (local_74 <= iVar1);
  }
  return;
}

