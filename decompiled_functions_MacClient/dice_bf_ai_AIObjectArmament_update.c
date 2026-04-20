/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectArmament::update
 * Entry: 00657a68
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectArmament::update() */

void __thiscall dice::bf::ai::AIObjectArmament::update(AIObjectArmament *this)

{
  uint uVar1;
  uint *puVar2;
  ulonglong uVar3;
  int *piVar4;
  AIObjectArmament *local_20;
  AIObjectArmament *local_1c [7];
  
  (**(code **)(*(int *)this + 0x10))();
  local_20 = *(AIObjectArmament **)(this + 0x24);
  while( true ) {
    if (local_20 == this + 0x20) break;
    uVar1 = *(uint *)(local_20 + 0xc);
    if (((uVar1 & 0xffff) == 0) ||
       (puVar2 = (uint *)(*informationManager + ((uVar1 & 0xffff) - 1) * 8),
       uVar1 >> 0x10 != (uint)*(ushort *)(puVar2 + 1))) {
      uVar3 = 0;
    }
    else {
      uVar3 = (ulonglong)*puVar2;
    }
    if (uVar3 == 0) {
      local_1c[0] = local_20;
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                ((__tree_node_base **)local_1c);
      std::__tree_deleter<unsigned_int,std::less<unsigned_int>,std::allocator<unsigned_int>>::erase
                ((__tree_deleter<unsigned_int,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  *)(this + 0x1c),local_20);
      local_20 = local_1c[0];
    }
    else {
      if (uVar3 == 0xffffffffffffffdc) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = *(int **)((int)uVar3 + 0x34);
      }
      (**(code **)(*piVar4 + 0x30))();
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                ((__tree_node_base **)&local_20);
    }
  }
  return;
}


