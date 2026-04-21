// Original: getDirectionObjects
// Cleaned: getDirectionObjects
// Address: 0x081AC550


/* dice::ref2::world::QuadTreeCuller::getDirectionObjects(dice::ref2::world::QuadTreeCuller::Node*)
    */

void __thiscall
dice::ref2::world::QuadTreeCuller::getDirectionObjects(QuadTreeCuller *this,Node *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  int *piVar8;
  float *pfVar9;
  uint uVar10;
  vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
  *pvVar11;
  longdouble lVar12;
  float *pfVar13;
  float local_bc;
  float *local_b8;
  float local_b4;
  float *local_b0;
  float local_ac;
  float *local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_7c;
  float local_78;
  float local_74;
  float local_6c;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  int *local_3c;
  float local_38;
  float local_34;
  float local_2c;
  undefined4 local_28;
  float local_24;
  
  quadTreeCuller_nNodesCompletelyInside = quadTreeCuller_nNodesCompletelyInside + 1;
  fVar1 = *(float *)(param_1 + 0x18);
  fVar7 = *(float *)(param_1 + 0x20);
  local_94 = fVar1 - *(float *)(this + 0x5c);
  local_90 = fVar7 - *(float *)(this + 0x60);
  fVar2 = *(float *)(param_1 + 0x24);
  fVar3 = *(float *)(this + 100);
  if ((fVar2 + fVar3) * (fVar2 + fVar3) < local_94 * local_94 + local_90 * local_90) {
    return;
  }
  local_9c = fVar1 - *(float *)(this + 0x30);
  local_98 = fVar7 - *(float *)(this + 0x38);
  fVar4 = *(float *)(this + 0x54) * local_9c + *(float *)(this + 0x58) * local_98;
  local_2c = *(float *)(this + 0x54) * fVar4 + *(float *)(this + 0x30);
  local_28 = 0;
  local_24 = *(float *)(this + 0x58) * fVar4 + *(float *)(this + 0x38);
  local_38 = 0.0 - *(float *)(param_1 + 0x1c);
  local_34 = local_24 - *(float *)(param_1 + 0x20);
  if (fVar2 * fVar2 <
      local_34 * local_34 + (local_2c - fVar1) * (local_2c - fVar1) + local_38 * local_38) {
    return;
  }
  if (0.0 <= fVar4) {
    if (fVar4 <= fVar3 + fVar3) goto LAB_081ac6a1;
    local_a4 = fVar1 - *(float *)(this + 0x3c);
    local_a0 = fVar7 - *(float *)(this + 0x44);
    fVar1 = local_a0 * local_a0 + local_a4 * local_a4;
  }
  else {
    fVar1 = local_9c * local_9c + local_98 * local_98;
  }
  if (fVar2 * fVar2 < fVar1) {
    return;
  }
LAB_081ac6a1:
  local_3c = *(int **)(param_1 + 0x28);
  piVar8 = (int *)*local_3c;
  if (piVar8 != local_3c) {
    do {
      if (*(int *)(piVar8[2] + 0x10) != *(int *)(this + 0x70)) {
        *(int *)(piVar8[2] + 0x10) = *(int *)(this + 0x70);
        pfVar13 = *(float **)(piVar8[2] + 0xc);
        lVar12 = (longdouble)(**(code **)((int)*pfVar13 + 0x48))(pfVar13);
        fVar1 = (float)(lVar12 * lVar12);
        iVar5 = (**(code **)((int)*pfVar13 + 0x40))(pfVar13);
        local_3c = *(int **)(iVar5 + 0x30);
        local_38 = *(float *)(iVar5 + 0x34);
        local_34 = *(float *)(iVar5 + 0x38);
        local_4c = (float)local_3c - *(float *)(this + 0x30);
        local_48 = local_38 - *(float *)(this + 0x34);
        local_44 = local_34 - *(float *)(this + 0x38);
        if (fVar1 <= local_44 * local_44 + local_4c * local_4c + local_48 * local_48) {
          local_5c = (float)local_3c - *(float *)(this + 0x3c);
          local_58 = local_38 - *(float *)(this + 0x40);
          local_54 = local_34 - *(float *)(this + 0x44);
          local_6c = local_5c;
          local_68 = local_58;
          local_64 = local_54;
          if (local_54 * local_54 + local_58 * local_58 + local_5c * local_5c < fVar1) {
            pvVar11 = *(vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
                        **)(this + 0x68);
            fVar7 = local_44 * *(float *)(this + 0x50) +
                    local_4c * *(float *)(this + 0x48) + local_48 * *(float *)(this + 0x4c);
            pfVar9 = *(float **)(pvVar11 + 4);
            local_b4 = fVar7;
            local_b0 = pfVar13;
            if (pfVar9 != *(float **)(pvVar11 + 8)) goto LAB_081ac7c3;
            pfVar6 = &local_b4;
            pfVar13 = pfVar9;
            goto LAB_081ac835;
          }
          fVar7 = local_44 * *(float *)(this + 0x50) +
                  local_4c * *(float *)(this + 0x48) + local_48 * *(float *)(this + 0x4c);
          if (fVar7 < 0.0) goto LAB_081ac7d5;
          local_7c = *(float *)(this + 0x48) * fVar7 + *(float *)(this + 0x30);
          local_78 = *(float *)(this + 0x4c) * fVar7 + *(float *)(this + 0x34);
          local_74 = *(float *)(this + 0x50) * fVar7 + *(float *)(this + 0x38);
          local_8c = local_7c - (float)local_3c;
          local_88 = local_78 - local_38;
          local_84 = local_74 - local_34;
          local_6c = local_7c;
          local_68 = local_78;
          local_64 = local_74;
          if (local_8c * local_8c + local_88 * local_88 + local_84 * local_84 < fVar1) {
            pvVar11 = *(vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
                        **)(this + 0x68);
            pfVar9 = *(float **)(pvVar11 + 4);
            local_bc = fVar7;
            local_b8 = pfVar13;
            if (pfVar9 != *(float **)(pvVar11 + 8)) goto LAB_081ac7c3;
            pfVar6 = &local_bc;
            goto LAB_081ac835;
          }
        }
        else {
          pvVar11 = *(vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
                      **)(this + 0x68);
          fVar7 = local_44 * *(float *)(this + 0x50) +
                  local_4c * *(float *)(this + 0x48) + local_48 * *(float *)(this + 0x4c);
          pfVar9 = *(float **)(pvVar11 + 4);
          local_ac = fVar7;
          local_a8 = pfVar13;
          local_5c = local_4c;
          local_58 = local_48;
          local_54 = local_44;
          if (pfVar9 != *(float **)(pvVar11 + 8)) {
LAB_081ac7c3:
            iVar5 = 0;
            if (pfVar9 != (float *)0x0) {
              *pfVar9 = fVar7;
              pfVar9[1] = (float)pfVar13;
              iVar5 = *(int *)(pvVar11 + 4);
            }
            *(int *)(pvVar11 + 4) = iVar5 + 8;
LAB_081ac7d5:
            local_3c = *(int **)(param_1 + 0x28);
            goto LAB_081ac7e1;
          }
          pfVar6 = &local_ac;
          pfVar13 = pfVar9;
LAB_081ac835:
          std::
          vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
          ::_M_insert_aux(pvVar11,pfVar9,pfVar6,pfVar13);
        }
        local_3c = *(int **)(param_1 + 0x28);
      }
LAB_081ac7e1:
      piVar8 = (int *)*piVar8;
    } while (piVar8 != local_3c);
  }
  if (*(int *)(param_1 + 8) != 0) {
    uVar10 = 0;
    do {
      if (*(int *)*(Node **)(param_1 + uVar10 * 4 + 8) != 0) {
        getDirectionObjects(this,*(Node **)(param_1 + uVar10 * 4 + 8));
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < 4);
  }
  return;
}

