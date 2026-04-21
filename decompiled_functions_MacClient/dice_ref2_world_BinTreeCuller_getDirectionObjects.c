/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BinTreeCuller::getDirectionObjects
 * Entry: 0019ec30
 * Naming: semantic
 */


/* dice::ref2::world::BinTreeCuller::getDirectionObjects(dice::ref2::world::BinTreeCuller::Node*) */

void __thiscall
dice::ref2::world::BinTreeCuller::getDirectionObjects(BinTreeCuller *this,Node *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint local_80;
  float local_78;
  undefined4 local_74;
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
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  
  fVar1 = *(float *)(param_1 + 0x10);
  fVar2 = *(float *)(param_1 + 0xc);
  local_24 = *(float *)(this + 0x14) - fVar1;
  fVar3 = *(float *)(param_1 + 0x14);
  local_28 = *(float *)(this + 0x10) - fVar2;
  fVar4 = *(float *)(param_1 + 0x18);
  local_20 = *(float *)(this + 0x18) - fVar3;
  if ((fVar4 + *(float *)(this + 0x4c)) * (fVar4 + *(float *)(this + 0x4c)) <
      local_20 * local_20 + local_28 * local_28 + local_24 * local_24) {
    return;
  }
  fVar4 = fVar4 * fVar4;
  local_6c = fVar1 - *(float *)(this + 0x20);
  local_70 = fVar2 - *(float *)(this + 0x1c);
  local_68 = fVar3 - *(float *)(this + 0x24);
  if (fVar4 <= local_68 * local_68 + local_70 * local_70 + local_6c * local_6c) {
    local_48 = fVar1 - *(float *)(this + 0x2c);
    local_44 = fVar3 - *(float *)(this + 0x30);
    local_4c = fVar2 - *(float *)(this + 0x28);
    if (fVar4 <= local_44 * local_44 + local_4c * local_4c + local_48 * local_48) {
      fVar5 = *(float *)(this + 0x3c) * local_68 +
              *(float *)(this + 0x34) * local_70 + *(float *)(this + 0x38) * local_6c;
      if (fVar5 < 0.0) {
        return;
      }
      local_60 = *(float *)(this + 0x44) * fVar5 + *(float *)(this + 0x20);
      local_64 = *(float *)(this + 0x40) * fVar5 + *(float *)(this + 0x1c);
      local_5c = *(float *)(this + 0x48) * fVar5 + *(float *)(this + 0x24);
      local_30 = local_60 - fVar1;
      local_34 = local_64 - fVar2;
      local_2c = local_5c - fVar3;
      local_40 = local_64;
      local_3c = local_60;
      local_38 = local_5c;
      if (fVar4 < local_2c * local_2c + local_34 * local_34 + local_30 * local_30) {
        return;
      }
    }
  }
  local_58 = local_70;
  local_54 = local_6c;
  local_50 = local_68;
  if (*(Node **)param_1 == (Node *)0x0) {
    local_74 = *(undefined4 *)(param_1 + 0x1c);
    local_78 = *(float *)(this + 0x3c) * local_68 +
               *(float *)(this + 0x34) * local_70 + *(float *)(this + 0x38) * local_6c;
    local_80 = (uint)local_80._1_3_;
    std::
    __vec_deleter<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
    ::push_back(*(undefined4 *)(this + 0x22c),&local_78,local_80);
  }
  else {
    getDirectionObjects(this,*(Node **)param_1);
    getDirectionObjects(this,*(Node **)(param_1 + 4));
  }
  return;
}


