// Original: removeElementFromCells
// Cleaned: removeElementFromCells
// Address: 0x085D8530


/* dice::bf::ai::AIInformationGrid::removeElementFromCells(unsigned int,
   dice::bf::ai::AIInformationGrid::InfoInfo*) */

void __thiscall
dice::bf::ai::AIInformationGrid::removeElementFromCells
          (AIInformationGrid *this,uint param_1,InfoInfo *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_1bc;
  int local_1b8;
  int local_1b4;
  int local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  int local_17c;
  int *local_16c;
  int *local_2c [7];
  
  local_1a4 = *(float *)(param_2 + 8);
  local_1ac = *(float *)param_2 - local_1a4;
  local_194 = *(float *)param_2 + local_1a4;
  local_1a8 = *(float *)(param_2 + 4) - local_1a4;
  local_190 = *(float *)(param_2 + 4) + local_1a4;
  local_1a0 = local_1a4;
  local_19c = local_1ac;
  local_198 = local_1a8;
  local_18c = local_1a4;
  local_188 = local_1a4;
  local_184 = local_194;
  local_180 = local_190;
  getMinMax(this,&local_1bc,&local_1b8,&local_1b4,&local_1b0,(Vec2 *)&local_19c,(Vec2 *)&local_184);
  iVar3 = local_1b8;
  iVar4 = local_1b0;
  if (local_1b4 <= local_1b0) {
    do {
      iVar5 = local_1bc;
      if (local_1bc <= iVar3) {
        do {
          iVar5 = iVar5 + 1;
          findCellElement((int)local_2c,(uint)this);
          local_16c = local_2c[0];
          iVar1 = *local_2c[0];
          piVar2 = (int *)local_2c[0][1];
          *(int **)(iVar1 + 4) = piVar2;
          *piVar2 = iVar1;
          std::__default_alloc_template<true,0>::deallocate(local_2c[0],0x10);
          iVar3 = local_1b8;
          iVar4 = local_1b0;
          local_17c = iVar1;
        } while (iVar5 <= local_1b8);
      }
      local_1b4 = local_1b4 + 1;
    } while (local_1b4 <= iVar4);
  }
  return;
}

