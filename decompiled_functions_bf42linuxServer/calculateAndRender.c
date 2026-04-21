// Original: calculateAndRender
// Cleaned: calculateAndRender
// Address: 0x08608920


/* dice::bf::ai::LocalMap::ConvexObjectRepBuffer::calculateAndRender(dice::bf::ai::CellMap*) */

void __thiscall
dice::bf::ai::LocalMap::ConvexObjectRepBuffer::calculateAndRender
          (ConvexObjectRepBuffer *this,CellMap *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  int *piVar10;
  uint local_80;
  uint local_7c;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c [7];
  
  local_2c[0] = *(float *)(*(int *)this + 8);
  local_3c = *(float *)this;
  if (local_2c[0] != local_3c) {
    do {
      iVar4 = *(int *)((int)local_2c[0] + 0x14);
      if (2 < (uint)((*(int *)(iVar4 + 0x10) - *(int *)(iVar4 + 0xc) >> 2) * -0x55555555)) {
        (anonymous_namespace)::calculateConvexHullXZ((vector *)(iVar4 + 0xc));
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
      local_3c = *(float *)this;
    } while (local_2c[0] != local_3c);
  }
  local_2c[0] = *(float *)((int)local_3c + 8);
  local_3c = *(float *)this;
  if (local_2c[0] != local_3c) {
    do {
      piVar5 = *(int **)((int)local_2c[0] + 0x14);
      piVar10 = piVar5 + 3;
      if (2 < (uint)((piVar5[4] - piVar5[3] >> 2) * -0x55555555)) {
        for (local_7c = 0; local_7c < (uint)(piVar5[1] - *piVar5 >> 2); local_7c = local_7c + 1) {
          iVar9 = 0x18;
          piVar6 = *(int **)(*piVar5 + local_7c * 4);
          pfVar7 = (float *)(**(code **)(*piVar6 + 0x40))(piVar6);
          pfVar8 = (float *)*piVar10;
          fVar1 = *pfVar8;
          fVar2 = pfVar8[1];
          fVar3 = pfVar8[2];
          local_3c = *pfVar7 * fVar1 + pfVar7[4] * fVar2 + pfVar7[8] * fVar3 + pfVar7[0xc];
          local_38 = pfVar7[1] * fVar1 + pfVar7[5] * fVar2 + pfVar7[9] * fVar3 + pfVar7[0xd];
          local_34 = fVar1 * pfVar7[2] + fVar2 * pfVar7[6] + fVar3 * pfVar7[10] + pfVar7[0xe];
          iVar4 = *piVar10;
          fVar1 = *(float *)(iVar4 + 0xc);
          fVar2 = *(float *)(iVar4 + 0x10);
          fVar3 = *(float *)(iVar4 + 0x14);
          local_4c = *pfVar7 * fVar1 + pfVar7[4] * fVar2 + pfVar7[8] * fVar3 + pfVar7[0xc];
          local_48 = pfVar7[1] * fVar1 + pfVar7[5] * fVar2 + pfVar7[9] * fVar3 + pfVar7[0xd];
          local_44 = fVar1 * pfVar7[2] + fVar2 * pfVar7[6] + fVar3 * pfVar7[10] + pfVar7[0xe];
          for (local_80 = 2; local_80 < (uint)((piVar5[4] - *piVar10 >> 2) * -0x55555555);
              local_80 = local_80 + 1) {
            pfVar8 = (float *)(*piVar10 + iVar9);
            fVar1 = *pfVar8;
            fVar2 = pfVar8[1];
            fVar3 = pfVar8[2];
            iVar9 = iVar9 + 0xc;
            local_64 = pfVar7[8] * fVar3 + *pfVar7 * fVar1 + pfVar7[4] * fVar2 + pfVar7[0xc];
            local_58 = pfVar7[1] * fVar1 + pfVar7[5] * fVar2 + pfVar7[9] * fVar3 + pfVar7[0xd];
            local_60 = pfVar7[2] * fVar1 + fVar2 * pfVar7[6] + fVar3 * pfVar7[10] + pfVar7[0xe];
            local_6c = local_4c;
            local_68 = local_44;
            local_74 = local_3c;
            local_70 = local_34;
            local_5c = local_64;
            local_54 = local_60;
            (anonymous_namespace)::drawFilledTriangle<dice::bf::ai::CellMap>
                      ((Vec2 *)&local_74,(Vec2 *)&local_6c,(Vec2 *)&local_64,param_1,0);
            local_4c = local_5c;
            local_48 = local_58;
            local_44 = local_54;
          }
        }
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
      local_3c = *(float *)this;
    } while (local_2c[0] != local_3c);
  }
  return;
}

