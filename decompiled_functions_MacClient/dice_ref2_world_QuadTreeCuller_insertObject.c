/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::QuadTreeCuller::insertObject
 * Entry: 001a8940
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x001a8a4c) */
/* dice::ref2::world::QuadTreeCuller::insertObject(dice::ref2::world::QuadTreeCuller::Node*) */

longlong __thiscall
dice::ref2::world::QuadTreeCuller::insertObject(QuadTreeCuller *this,Node *param_1)

{
  float *pfVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  Node *pNVar6;
  uint local_50;
  undefined1 auStack_4c [4];
  undefined4 local_48 [2];
  Node *local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  pfVar1 = *(float **)(this + 0x14);
  local_30 = *(float *)(param_1 + 0x20) - pfVar1[2];
  local_38 = *(float *)(param_1 + 0x18) - *pfVar1;
  fVar2 = *(float *)(this + 0x18) + *(float *)(param_1 + 0x24);
  local_34 = *(float *)(param_1 + 0x1c) - pfVar1[1];
  if (local_38 * local_38 + local_30 * local_30 <= fVar2 * fVar2) {
    local_2c = local_38;
    local_28 = local_34;
    local_24 = local_30;
    if ((*(int *)(param_1 + 8) == 0) || (*(float *)(param_1 + 0x24) <= *(float *)(this + 0x18))) {
      local_48[0] = *(undefined4 *)(param_1 + 0x30);
      std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                (auStack_4c,param_1 + 0x28,local_48,(longlong)(int)this + 0x10);
      local_3c = *(undefined4 *)(param_1 + 0x30);
      local_50 = (uint)local_50._1_3_;
      local_40 = param_1;
      std::
      __vec_deleter<dice::ref2::world::NodeObject,std::allocator<dice::ref2::world::NodeObject>>::
      push_back((ulonglong)*(uint *)(this + 0x10) + 0x14,&local_40,local_50);
      lVar3 = 1;
      *(int *)param_1 = *(int *)param_1 + 1;
    }
    else {
      lVar3 = 0;
      uVar5 = 0;
      pNVar6 = param_1;
      do {
        lVar4 = insertObject(this,*(Node **)(pNVar6 + 8));
        uVar5 = uVar5 + 1;
        lVar3 = lVar3 + lVar4;
        pNVar6 = pNVar6 + 4;
      } while (uVar5 < 4);
      *(int *)param_1 = *(int *)param_1 + (int)lVar3;
    }
  }
  else {
    lVar3 = 0;
  }
  return lVar3;
}


