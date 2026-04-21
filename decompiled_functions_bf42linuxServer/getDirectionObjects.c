// Original: getDirectionObjects
// Cleaned: getDirectionObjects
// Address: 0x08196750


/* dice::ref2::world::BinTreeCuller::getDirectionObjects(dice::ref2::world::BinTreeCuller::Node*) */

void __thiscall
dice::ref2::world::BinTreeCuller::getDirectionObjects(BinTreeCuller *this,Node *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
  *pvVar4;
  float *pfVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar8 = distanceSqr<float,dice::ref2::VectorTraits3<float>,dice::ref2::VectorTraits3<float>>
                    ((BaseVector3 *)(param_1 + 0xc),(BaseVector3 *)(this + 0x10));
  fVar1 = *(float *)(param_1 + 0x18);
  if ((fVar1 + *(float *)(this + 0x4c)) * (fVar1 + *(float *)(this + 0x4c)) < fVar8) {
    return;
  }
  fVar1 = fVar1 * fVar1;
  fVar8 = *(float *)(param_1 + 0xc);
  local_2c = fVar8 - *(float *)(this + 0x1c);
  fVar2 = *(float *)(param_1 + 0x10);
  local_28 = fVar2 - *(float *)(this + 0x20);
  fVar3 = *(float *)(param_1 + 0x14);
  local_24 = fVar3 - *(float *)(this + 0x24);
  local_3c = local_2c;
  local_38 = local_28;
  local_34 = local_24;
  if (fVar1 <= local_24 * local_24 + local_2c * local_2c + local_28 * local_28) {
    local_3c = fVar8 - *(float *)(this + 0x28);
    local_38 = fVar2 - *(float *)(this + 0x2c);
    local_34 = fVar3 - *(float *)(this + 0x30);
    if (fVar1 <= local_3c * local_3c + local_38 * local_38 + local_34 * local_34) {
      fVar6 = *(float *)(this + 0x3c) * local_24 +
              *(float *)(this + 0x38) * local_28 + *(float *)(this + 0x34) * local_2c;
      if (fVar6 < 0.0) {
        return;
      }
      local_5c = *(float *)(this + 0x40) * fVar6 + *(float *)(this + 0x1c);
      local_58 = *(float *)(this + 0x44) * fVar6 + *(float *)(this + 0x20);
      local_54 = fVar6 * *(float *)(this + 0x48) + *(float *)(this + 0x24);
      local_6c = local_5c - fVar8;
      local_68 = local_58 - fVar2;
      local_64 = local_54 - fVar3;
      local_4c = local_5c;
      local_48 = local_58;
      local_44 = local_54;
      if (fVar1 < local_6c * local_6c + local_68 * local_68 + local_64 * local_64) {
        return;
      }
    }
  }
  if (*(Node **)param_1 == (Node *)0x0) {
    pvVar4 = *(vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
               **)(this + 0x22c);
    local_70 = *(float *)(param_1 + 0x1c);
    local_74 = local_2c * *(float *)(this + 0x34) + local_28 * *(float *)(this + 0x38) +
               local_24 * *(float *)(this + 0x3c);
    pfVar5 = *(float **)(pvVar4 + 4);
    if (pfVar5 == *(float **)(pvVar4 + 8)) {
      std::
      vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
      ::_M_insert_aux(pvVar4,pfVar5,&local_74,local_70);
    }
    else {
      iVar7 = 0;
      if (pfVar5 != (float *)0x0) {
        *pfVar5 = local_74;
        pfVar5[1] = local_70;
        iVar7 = *(int *)(pvVar4 + 4);
      }
      *(int *)(pvVar4 + 4) = iVar7 + 8;
    }
  }
  else {
    getDirectionObjects(this,*(Node **)param_1);
    getDirectionObjects(this,*(Node **)(param_1 + 4));
  }
  return;
}

