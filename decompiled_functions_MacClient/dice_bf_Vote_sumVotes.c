/*
 * Program: Battlefield 1942
 * Function: dice::bf::Vote::sumVotes
 * Entry: 0040383c
 * Naming: semantic
 */


/* dice::bf::Vote::sumVotes() */

void __thiscall dice::bf::Vote::sumVotes(Vote *this)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint local_20;
  Vote *local_1c [7];
  
  if (*(int *)(this + 0x24) != 0) {
    *(undefined4 *)(this + 0x24) = 0;
  }
  uVar1 = (ulonglong)*(uint *)(this + 0x24);
  uVar2 = ((ulonglong)*(uint *)(this + 0xc) - (ulonglong)*(uint *)(this + 8)) + 1;
  if (uVar1 < (uVar2 & 0xffffffff)) {
    local_20 = local_20 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::append
              (this + 0x20,uVar2 - uVar1,&DAT_0092a1a8,local_20);
  }
  else if ((uVar2 & 0xffffffff) < uVar1) {
    *(int *)(this + 0x24) = (int)uVar2;
  }
  local_1c[0] = *(Vote **)(this + 0x1c);
  while (local_1c[0] != this + 0x18) {
    *(int *)(*(int *)(this + 0x20) + *(int *)(local_1c[0] + 0x10) * 4) =
         *(int *)(*(int *)(this + 0x20) + *(int *)(local_1c[0] + 0x10) * 4) + 1;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_1c);
  }
  this[0x2c] = (Vote)0x1;
  return;
}


