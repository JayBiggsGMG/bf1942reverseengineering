/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStar::getNewNode
 * Entry: 00649680
 * Naming: semantic
 */


/* dice::bf::ai::AStar::getNewNode() */

undefined4 * __thiscall dice::bf::ai::AStar::getNewNode(AStar *this)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint local_20;
  undefined4 *local_1c [7];
  
  if (*(uint *)(this + 0x10) < *(uint *)(this + 0x54)) {
    if (SearchNode::s_pool == 0x34) {
      if (DAT_00a950c4 == (undefined4 *)0x0) {
        if (DAT_00a950bc == DAT_00a950b8) {
          local_1c[0] = (undefined4 *)0x0;
        }
        else {
          DAT_00a950bc = DAT_00a950bc + 1;
          local_1c[0] = operator_new(DAT_00a950b4 * 0x38 + 4);
          DAT_00a950c4 = local_1c[0] + 0xf;
          *local_1c[0] = DAT_00a950c0;
          iVar1 = 0x70;
          DAT_00a950c8 = DAT_00a950c4;
          DAT_00a950c0 = local_1c[0];
          for (uVar3 = 2; uVar3 < DAT_00a950b4; uVar3 = uVar3 + 1) {
            puVar2 = (undefined4 *)((int)local_1c[0] + iVar1 + 4);
            *DAT_00a950c8 = puVar2;
            iVar1 = iVar1 + 0x38;
            DAT_00a950c8 = puVar2;
          }
          local_1c[0] = local_1c[0] + 2;
          *DAT_00a950c8 = 0;
        }
      }
      else {
        local_1c[0] = DAT_00a950c4 + 1;
        DAT_00a950c4 = (undefined4 *)*DAT_00a950c4;
      }
    }
    else {
      local_1c[0] = operator_new(0x34);
    }
    if (local_1c[0] == (undefined4 *)0x0) {
      local_1c[0] = (undefined4 *)0x0;
    }
    else {
      *(int *)(this + 0x28) = *(int *)(this + 0x28) + 1;
      local_20 = (uint)local_20._1_3_;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                ((longlong)(int)this + 0xc,local_1c,local_20);
      local_1c[0][8] = 0;
      local_1c[0][9] = 0;
      local_1c[0][10] = 0;
      local_1c[0][0xb] = 0;
      local_1c[0][3] = 0;
    }
  }
  else {
    local_1c[0] = (undefined4 *)0x0;
  }
  return local_1c[0];
}


