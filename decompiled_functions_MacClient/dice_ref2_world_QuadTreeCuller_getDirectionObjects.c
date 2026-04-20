/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::QuadTreeCuller::getDirectionObjects
 * Entry: 001a9be0
 * Naming: semantic
 */


/* dice::ref2::world::QuadTreeCuller::getDirectionObjects(dice::ref2::world::QuadTreeCuller::Node*)
    */

void __thiscall
dice::ref2::world::QuadTreeCuller::getDirectionObjects(QuadTreeCuller *this,Node *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  Node *pNVar4;
  int *piVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  uint uVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  float local_c8;
  int *local_c4;
  float local_c0;
  int *local_bc;
  float local_b8;
  int *local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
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
  float local_3c;
  
  _quadTreeCuller_nNodesCompletelyInside = _quadTreeCuller_nNodesCompletelyInside + 1;
  fVar1 = *(float *)(param_1 + 0x20);
  fVar2 = *(float *)(param_1 + 0x18);
  fVar3 = *(float *)(param_1 + 0x24);
  fVar6 = fVar3 + *(float *)(this + 100);
  if (fVar6 * fVar6 <
      (fVar2 - *(float *)(this + 0x5c)) * (fVar2 - *(float *)(this + 0x5c)) +
      (fVar1 - *(float *)(this + 0x60)) * (fVar1 - *(float *)(this + 0x60))) {
    return;
  }
  fVar6 = fVar1 - *(float *)(this + 0x38);
  fVar7 = fVar2 - *(float *)(this + 0x30);
  fVar8 = *(float *)(this + 0x54) * fVar7 + *(float *)(this + 0x58) * fVar6;
  local_70 = 0.0 - *(float *)(param_1 + 0x1c);
  local_b0 = fVar8 * *(float *)(this + 0x54) + *(float *)(this + 0x30);
  local_a8 = fVar8 * *(float *)(this + 0x58) + *(float *)(this + 0x38);
  local_74 = local_b0 - *(float *)(param_1 + 0x18);
  local_6c = local_a8 - *(float *)(param_1 + 0x20);
  local_ac = 0.0;
  if (fVar3 * fVar3 < local_6c * local_6c + local_74 * local_74 + local_70 * local_70) {
    return;
  }
  if (0.0 <= fVar8) {
    if (fVar8 <= *(float *)(this + 100) * 2.0) goto LAB_001a9d2c;
    fVar1 = (fVar2 - *(float *)(this + 0x3c)) * (fVar2 - *(float *)(this + 0x3c)) +
            (fVar1 - *(float *)(this + 0x44)) * (fVar1 - *(float *)(this + 0x44));
  }
  else {
    fVar1 = fVar7 * fVar7 + fVar6 * fVar6;
  }
  if (fVar3 * fVar3 < fVar1) {
    return;
  }
LAB_001a9d2c:
  dVar13 = 0.0;
  for (pNVar4 = *(Node **)(param_1 + 0x30); pNVar4 != param_1 + 0x2c;
      pNVar4 = *(Node **)(pNVar4 + 4)) {
    if (*(int *)(this + 0x70) != *(int *)(*(int *)(pNVar4 + 8) + 0x10)) {
      *(int *)(*(int *)(pNVar4 + 8) + 0x10) = *(int *)(this + 0x70);
      piVar5 = *(int **)(*(int *)(pNVar4 + 8) + 0xc);
      dVar11 = (double)(**(code **)(*piVar5 + 0x40))(piVar5);
      dVar14 = (double)(float)(dVar11 * dVar11);
      iVar9 = (**(code **)(*piVar5 + 0x38))(piVar5);
      local_a0 = *(float *)(iVar9 + 0x34);
      local_a4 = *(float *)(iVar9 + 0x30);
      local_9c = *(float *)(iVar9 + 0x38);
      local_94 = local_a0 - *(float *)(this + 0x34);
      local_98 = local_a4 - *(float *)(this + 0x30);
      local_90 = local_9c - *(float *)(this + 0x38);
      dVar12 = (double)local_94;
      dVar11 = (double)local_90;
      local_68 = local_98;
      local_64 = local_94;
      local_60 = local_90;
      if (dVar14 <= (double)(float)(dVar11 * dVar11 +
                                   (double)(local_98 * local_98 + (float)(dVar12 * dVar12)))) {
        local_88 = local_a0 - *(float *)(this + 0x40);
        local_8c = local_a4 - *(float *)(this + 0x3c);
        local_84 = local_9c - *(float *)(this + 0x44);
        local_5c = local_8c;
        local_58 = local_88;
        local_54 = local_84;
        if (dVar14 <= (double)(local_84 * local_84 + local_8c * local_8c + local_88 * local_88)) {
          fVar1 = (float)((double)*(float *)(this + 0x50) * dVar11 +
                         (double)(float)((double)*(float *)(this + 0x48) * (double)local_98 +
                                        (double)(float)((double)*(float *)(this + 0x4c) * dVar12)));
          dVar11 = (double)fVar1;
          if (dVar13 <= dVar11) {
            local_7c = *(float *)(this + 0x34) + (float)((double)*(float *)(this + 0x4c) * dVar11);
            local_80 = *(float *)(this + 0x30) + (float)((double)*(float *)(this + 0x48) * dVar11);
            local_78 = *(float *)(this + 0x38) + (float)((double)*(float *)(this + 0x50) * dVar11);
            local_40 = local_7c - local_a0;
            local_44 = local_80 - local_a4;
            local_3c = local_78 - local_9c;
            local_50 = local_80;
            local_4c = local_7c;
            local_48 = local_78;
            if ((double)(local_3c * local_3c + local_44 * local_44 + local_40 * local_40) < dVar14)
            {
              local_d8 = local_d8 & 0xffffff;
              local_b8 = fVar1;
              local_b4 = piVar5;
              std::
              __vec_deleter<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
              ::push_back(*(undefined4 *)(this + 0x68),&local_b8,local_d8);
            }
          }
        }
        else {
          local_c0 = (float)((double)*(float *)(this + 0x50) * dVar11 +
                            (double)(*(float *)(this + 0x48) * local_98 +
                                    (float)((double)*(float *)(this + 0x4c) * dVar12)));
          local_dc = local_dc & 0xffffff;
          local_bc = piVar5;
          std::
          __vec_deleter<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
          ::push_back(*(undefined4 *)(this + 0x68),&local_c0,local_dc);
        }
      }
      else {
        local_c8 = (float)((double)*(float *)(this + 0x50) * dVar11 +
                          (double)(*(float *)(this + 0x48) * local_98 +
                                  (float)((double)*(float *)(this + 0x4c) * dVar12)));
        local_e0 = local_e0 & 0xffffff;
        local_c4 = piVar5;
        std::
        __vec_deleter<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
        ::push_back(*(undefined4 *)(this + 0x68),&local_c8,local_e0);
      }
    }
  }
  if (*(int *)(param_1 + 8) != 0) {
    uVar10 = 0;
    do {
      if (*(int *)*(Node **)(param_1 + 8) != 0) {
        getDirectionObjects(this,*(Node **)(param_1 + 8));
      }
      uVar10 = uVar10 + 1;
      param_1 = param_1 + 4;
    } while (uVar10 < 4);
  }
  return;
}


