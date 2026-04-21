/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::QuadTreeCuller::getFrustumObjects
 * Entry: 001a9258
 * Naming: semantic
 */


/* dice::ref2::world::QuadTreeCuller::getFrustumObjects(dice::ref2::world::QuadTreeCuller::Node*) */

void __thiscall
dice::ref2::world::QuadTreeCuller::getFrustumObjects(QuadTreeCuller *this,Node *param_1)

{
  float fVar1;
  int iVar2;
  Node *pNVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  bool bVar6;
  ulonglong uVar7;
  char cVar8;
  uint uVar9;
  uint local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  uVar7 = (ulonglong)(int)this;
  iVar2 = *(int *)(this + 0x2c);
  local_48 = *(float *)(param_1 + 0x18);
  local_44 = *(float *)(iVar2 + 0x100);
  local_40 = *(float *)(param_1 + 0x20);
  fVar1 = *(float *)(param_1 + 0x24);
  local_30 = *(float *)(iVar2 + 0xac) +
             *(float *)(iVar2 + 0xa8) * local_40 +
             *(float *)(iVar2 + 0xa0) * local_48 + *(float *)(iVar2 + 0xa4) * local_44;
  if (local_30 <= fVar1) {
    local_2c = *(float *)(iVar2 + 0xbc) +
               *(float *)(iVar2 + 0xb8) * local_40 +
               *(float *)(iVar2 + 0xb0) * local_48 + *(float *)(iVar2 + 0xb4) * local_44;
    if (local_2c <= fVar1) {
      local_38 = *(float *)(iVar2 + 0x6c) +
                 *(float *)(iVar2 + 0x68) * local_40 +
                 *(float *)(iVar2 + 0x60) * local_48 + *(float *)(iVar2 + 100) * local_44;
      if (local_38 <= fVar1) {
        local_34 = *(float *)(iVar2 + 0x7c) +
                   *(float *)(iVar2 + 0x78) * local_40 +
                   *(float *)(iVar2 + 0x70) * local_48 + *(float *)(iVar2 + 0x74) * local_44;
        if (local_34 <= fVar1) {
          local_38 = local_38 + fVar1;
          local_30 = local_30 + fVar1;
          bVar6 = true;
          local_34 = local_34 + fVar1;
          local_2c = local_2c + fVar1;
          uVar7 = (ulonglong)
                  (LZCOUNT(-0x80000000 -
                           ((uint)local_30 & (uint)local_38 & 0x80000000 &
                           (uint)local_2c & (uint)local_34)) << 0x20) >> 0x25;
        }
        else {
          bVar6 = false;
        }
      }
      else {
        bVar6 = false;
      }
    }
    else {
      bVar6 = false;
    }
  }
  else {
    bVar6 = false;
  }
  if (bVar6) {
    if ((uVar7 & 0xff) == 0) {
      for (pNVar3 = *(Node **)(param_1 + 0x30); pNVar3 != param_1 + 0x2c;
          pNVar3 = *(Node **)(pNVar3 + 4)) {
        if (*(int *)(this + 0x70) != *(int *)(*(int *)(pNVar3 + 8) + 0x10)) {
          *(int *)(*(int *)(pNVar3 + 8) + 0x10) = *(int *)(this + 0x70);
          puVar4 = *(undefined4 **)(this + 0x28);
          uVar5 = *(undefined4 *)(*(int *)(pNVar3 + 8) + 0xc);
          if ((puVar4 == (undefined4 *)0x0) ||
             (cVar8 = (**(code **)*puVar4)(puVar4,uVar5), cVar8 != '\0')) {
            local_50 = local_50 & 0xffffff;
            local_4c = uVar5;
            std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                      (*(undefined4 *)(this + 0x24),&local_4c,local_50);
          }
        }
      }
      if (*(int *)(param_1 + 8) != 0) {
        uVar9 = 0;
        do {
          if (*(int *)*(Node **)(param_1 + 8) != 0) {
            getFrustumObjects(this,*(Node **)(param_1 + 8));
          }
          uVar9 = uVar9 + 1;
          param_1 = param_1 + 4;
        } while (uVar9 < 4);
      }
    }
    else {
      *(Node **)(this + 0x14) = param_1 + 0x18;
      *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x24);
      getAllObjects(this,param_1);
    }
  }
  return;
}


