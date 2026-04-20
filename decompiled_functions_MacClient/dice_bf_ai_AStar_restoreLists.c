/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStar::restoreLists
 * Entry: 0064938c
 * Naming: semantic
 */


/* dice::bf::ai::AStar::restoreLists() */

void __thiscall dice::bf::ai::AStar::restoreLists(AStar *this)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint local_30;
  
  if (*(int *)(this + 0x10) != 0) {
    *(undefined4 *)(this + 0x18) = 0;
    iVar2 = 0;
    *(undefined4 *)(this + 0x20) = 0;
    for (iVar3 = 0; iVar3 < *(int *)(this + 0x50); iVar3 = iVar3 + 1) {
      *(undefined4 *)(*(int *)(this + 0x1c) + iVar2) = 0;
      iVar2 = iVar2 + 4;
    }
    iVar3 = 0;
    for (iVar2 = 0; iVar2 < *(int *)(this + 0x50); iVar2 = iVar2 + 1) {
      *(undefined4 *)(*(int *)(this + 0x24) + iVar3) = 0;
      iVar3 = iVar3 + 4;
    }
    for (puVar4 = *(undefined4 **)(this + 0xc);
        puVar4 != (undefined4 *)(*(int *)(this + 0xc) + *(int *)(this + 0x10) * 4);
        puVar4 = puVar4 + 1) {
      pvVar1 = (void *)*puVar4;
      if (pvVar1 != (void *)0x0) {
        if (SearchNode::s_pool == 0x34) {
          if (DAT_00a950c4 == (int *)0x0) {
            DAT_00a950c4 = (int *)((int)pvVar1 + -4);
            DAT_00a950c8 = DAT_00a950c4;
          }
          else {
            *DAT_00a950c8 = (int)pvVar1 + -4;
            DAT_00a950c8 = (int *)*DAT_00a950c8;
          }
          *DAT_00a950c8 = 0;
        }
        else {
          operator_delete(pvVar1);
        }
      }
    }
    if (*(int *)(this + 0x10) != 0) {
      *(undefined4 *)(this + 0x10) = 0;
    }
    *(undefined4 *)(this + 0x28) = 0;
    local_30 = (uint)local_30._1_3_;
    if (*(uint *)(this + 4) == 0) {
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append(this,1,local_30);
    }
    else if (1 < *(uint *)(this + 4)) {
      *(undefined4 *)(this + 4) = 1;
    }
  }
  return;
}


