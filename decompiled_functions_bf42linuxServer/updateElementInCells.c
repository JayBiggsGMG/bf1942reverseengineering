// Original: updateElementInCells
// Cleaned: updateElementInCells
// Address: 0x085D8120


/* dice::bf::ai::AIInformationGrid::updateElementInCells(unsigned int,
   dice::bf::ai::AIInformationGrid::InfoInfo const&, dice::bf::ai::AIInformationGrid::InfoInfo*) */

void __thiscall
dice::bf::ai::AIInformationGrid::updateElementInCells
          (AIInformationGrid *this,uint param_1,InfoInfo *param_2,InfoInfo *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_1fc;
  int local_1f8;
  int local_1f4;
  int local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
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
  int *local_17c;
  int *local_16c;
  int *local_2c [7];
  
  local_18c = *(float *)(param_2 + 8);
  local_194 = *(float *)param_2 + local_18c;
  local_190 = local_18c + *(float *)(param_2 + 4);
  local_1a4 = *(float *)(param_2 + 8);
  local_1ac = *(float *)param_2 - local_1a4;
  local_1a8 = *(float *)(param_2 + 4) - local_1a4;
  local_1a0 = local_1a4;
  local_19c = local_1ac;
  local_198 = local_1a8;
  local_188 = local_18c;
  local_184 = local_194;
  local_180 = local_190;
  getMinMax(this,&local_1bc,&local_1b8,&local_1b4,&local_1b0,(Vec2 *)&local_19c,(Vec2 *)&local_184);
  local_1e4 = *(float *)(param_3 + 8);
  local_1ec = *(float *)param_3 - local_1e4;
  local_1d4 = *(float *)param_3 + local_1e4;
  local_1e8 = *(float *)(param_3 + 4) - local_1e4;
  local_1d0 = *(float *)(param_3 + 4) + local_1e4;
  local_1e0 = local_1e4;
  local_1dc = local_1ec;
  local_1d8 = local_1e8;
  local_1cc = local_1e4;
  local_1c8 = local_1e4;
  local_1c4 = local_1d4;
  local_1c0 = local_1d0;
  getMinMax(this,&local_1fc,&local_1f8,&local_1f4,&local_1f0,(Vec2 *)&local_1dc,(Vec2 *)&local_1c4);
  if ((((local_1fc != local_1bc) || (local_1f8 != local_1b8)) || (local_1f4 != local_1b4)) ||
     (local_1f0 != local_1b0)) {
    iVar3 = local_1b8;
    iVar4 = local_1b0;
    iVar6 = local_1b4;
    if (local_1b4 <= local_1b0) {
      do {
        iVar5 = local_1bc;
        if (local_1bc <= iVar3) {
          do {
            iVar5 = iVar5 + 1;
            findCellElement((int)local_2c,(uint)this);
            local_16c = local_2c[0];
            piVar1 = (int *)*local_2c[0];
            piVar2 = (int *)local_2c[0][1];
            piVar1[1] = (int)piVar2;
            *piVar2 = (int)piVar1;
            std::__default_alloc_template<true,0>::deallocate(local_2c[0],0x10);
            iVar3 = local_1b8;
            iVar4 = local_1b0;
            local_17c = piVar1;
          } while (iVar5 <= local_1b8);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 <= iVar4);
    }
    iVar3 = local_1f8;
    iVar4 = local_1f0;
    iVar6 = local_1f4;
    if (local_1f4 <= local_1f0) {
      do {
        iVar5 = local_1fc;
        if (local_1fc <= iVar3) {
          do {
            local_16c = (int *)**(int **)(*(int *)(this + 0x24) +
                                         (iVar6 * *(int *)(this + 8) + iVar5) * 4);
            local_17c = (int *)std::
                               __simple_alloc<std::_List_node<dice::bf::ai::AIInformationGrid::GridCellElem>,std::__default_alloc_template<true,0>>
                               ::allocate(1);
            if (local_17c != (int *)0xfffffff8) {
              local_17c[3] = (int)param_3;
              local_17c[2] = param_1;
            }
            iVar5 = iVar5 + 1;
            *local_17c = (int)local_16c;
            local_17c[1] = *(int *)((int)local_16c + 4);
            **(int **)((int)local_16c + 4) = (int)local_17c;
            *(int **)((int)local_16c + 4) = local_17c;
            iVar3 = local_1f8;
            iVar4 = local_1f0;
          } while (iVar5 <= local_1f8);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 <= iVar4);
    }
  }
  return;
}

