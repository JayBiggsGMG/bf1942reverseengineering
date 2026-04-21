/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::QuadTreeCuller::getFrustumVisibleObjects
 * Entry: 001a965c
 * Naming: semantic
 */


/* dice::ref2::world::QuadTreeCuller::getFrustumVisibleObjects(dice::ref2::world::QuadTreeCuller::Node*)
    */

void __thiscall
dice::ref2::world::QuadTreeCuller::getFrustumVisibleObjects(QuadTreeCuller *this,Node *param_1)

{
  float fVar1;
  int iVar2;
  Node *pNVar3;
  bool bVar4;
  ulonglong uVar5;
  uint uVar6;
  uint local_50;
  int local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  uVar5 = (ulonglong)(int)this;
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
          bVar4 = true;
          local_34 = local_34 + fVar1;
          local_2c = local_2c + fVar1;
          uVar5 = (ulonglong)
                  (LZCOUNT(-0x80000000 -
                           ((uint)local_30 & (uint)local_38 & 0x80000000 &
                           (uint)local_2c & (uint)local_34)) << 0x20) >> 0x25;
        }
        else {
          bVar4 = false;
        }
      }
      else {
        bVar4 = false;
      }
    }
    else {
      bVar4 = false;
    }
  }
  else {
    bVar4 = false;
  }
  if (bVar4) {
    if ((uVar5 & 0xff) == 0) {
      pNVar3 = *(Node **)(param_1 + 0x30);
      while( true ) {
        if (pNVar3 == param_1 + 0x2c) break;
        iVar2 = *(int *)(pNVar3 + 8);
        if (((*(uint *)(*(int *)(iVar2 + 0xc) + 4) & 2) != 0) &&
           (*(int *)(this + 0x70) != *(int *)(iVar2 + 0x10))) {
          *(int *)(iVar2 + 0x10) = *(int *)(this + 0x70);
          local_50 = local_50 & 0xffffff;
          local_4c = *(int *)(iVar2 + 0xc);
          std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                    (*(undefined4 *)(this + 0x24),&local_4c,local_50);
        }
        pNVar3 = *(Node **)(pNVar3 + 4);
      }
      if (*(int *)(param_1 + 8) != 0) {
        uVar6 = 0;
        do {
          if (*(int *)*(Node **)(param_1 + 8) != 0) {
            getFrustumVisibleObjects(this,*(Node **)(param_1 + 8));
          }
          uVar6 = uVar6 + 1;
          param_1 = param_1 + 4;
        } while (uVar6 < 4);
      }
    }
    else {
      *(Node **)(this + 0x14) = param_1 + 0x18;
      *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x24);
      getFrustumAllVisibleObjects(this,param_1);
    }
  }
  return;
}


