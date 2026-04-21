// Original: insertObject
// Cleaned: insertObject
// Address: 0x081AB800


/* dice::ref2::world::QuadTreeCuller::insertObject(dice::ref2::world::QuadTreeCuller::Node*) */

int __thiscall dice::ref2::world::QuadTreeCuller::insertObject(QuadTreeCuller *this,Node *param_1)

{
  float *pfVar1;
  undefined4 *puVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  Node *local_3c;
  float local_38;
  float local_34;
  Node *local_2c;
  float local_28;
  float local_24;
  
  pfVar1 = *(float **)(this + 0x14);
  local_3c = (Node *)(*(float *)(param_1 + 0x18) - *pfVar1);
  local_38 = *(float *)(param_1 + 0x1c) - pfVar1[1];
  local_34 = *(float *)(param_1 + 0x20) - pfVar1[2];
  fVar3 = *(float *)(this + 0x18) + *(float *)(param_1 + 0x24);
  if ((float)local_3c * (float)local_3c + local_34 * local_34 <= fVar3 * fVar3) {
    local_2c = local_3c;
    local_28 = local_38;
    local_24 = local_34;
    if ((*(int *)(param_1 + 8) == 0) || (*(float *)(param_1 + 0x24) <= *(float *)(this + 0x18))) {
      iVar4 = **(int **)(param_1 + 0x28);
      piVar5 = (int *)std::
                      __simple_alloc<std::_List_node<dice::ref2::world::ObjectHolder*>,std::__default_alloc_template<true,0>>
                      ::allocate(1);
      if (piVar5 != (int *)0xfffffff8) {
        piVar5[2] = *(int *)(this + 0x10);
      }
      *piVar5 = iVar4;
      piVar5[1] = *(int *)(iVar4 + 4);
      **(undefined4 **)(iVar4 + 4) = piVar5;
      *(int **)(iVar4 + 4) = piVar5;
      local_38 = (float)**(undefined4 **)(param_1 + 0x28);
      iVar4 = *(int *)(this + 0x10);
      local_3c = param_1;
      puVar2 = *(undefined4 **)(iVar4 + 0x18);
      if (puVar2 == *(undefined4 **)(iVar4 + 0x1c)) {
        std::vector<dice::ref2::world::NodeObject,std::allocator<dice::ref2::world::NodeObject>>::
        _M_insert_aux((vector<dice::ref2::world::NodeObject,std::allocator<dice::ref2::world::NodeObject>>
                       *)(iVar4 + 0x14),*(undefined4 *)(iVar4 + 0x18),&local_3c,local_38,local_38);
      }
      else {
        iVar6 = 0;
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = param_1;
          puVar2[1] = local_38;
          iVar6 = *(int *)(iVar4 + 0x18);
        }
        *(int *)(iVar4 + 0x18) = iVar6 + 8;
      }
      *(int *)param_1 = *(int *)param_1 + 1;
      iVar4 = 1;
    }
    else {
      iVar4 = 0;
      if (*(int *)(param_1 + 8) != 0) {
        iVar4 = 0;
        uVar7 = 0;
        do {
          iVar6 = uVar7 * 4;
          uVar7 = uVar7 + 1;
          iVar6 = insertObject(this,*(Node **)(param_1 + iVar6 + 8));
          iVar4 = iVar4 + iVar6;
        } while (uVar7 < 4);
        *(int *)param_1 = *(int *)param_1 + iVar4;
      }
    }
  }
  else {
    iVar4 = 0;
  }
  return iVar4;
}

