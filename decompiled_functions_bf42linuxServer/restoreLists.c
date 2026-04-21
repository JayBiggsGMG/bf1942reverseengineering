// Original: restoreLists
// Cleaned: restoreLists
// Address: 0x085F7340


/* dice::bf::ai::AStar::restoreLists() */

void __thiscall dice::bf::ai::AStar::restoreLists(AStar *this)

{
  void *__dest;
  uint uVar1;
  int iVar2;
  undefined4 *__src;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined1 local_14 [4];
  
  if (*(int *)(this + 0xc) != *(int *)(this + 0x10)) {
    iVar2 = 0;
    *(undefined4 *)(this + 0x18) = 0;
    *(undefined4 *)(this + 0x20) = 0;
    if (0 < *(int *)(this + 0x50)) {
      do {
        *(undefined4 *)(*(int *)(this + 0x1c) + iVar2 * 4) = 0;
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(this + 0x50));
      iVar2 = 0;
      if (0 < *(int *)(this + 0x50)) {
        do {
          *(undefined4 *)(*(int *)(this + 0x24) + iVar2 * 4) = 0;
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(this + 0x50));
      }
    }
    local_18 = *(undefined4 **)(this + 0xc);
    __src = *(undefined4 **)(this + 0x10);
    if (local_18 != __src) {
      do {
        MemoryPool::deallocate((MemoryPool *)SearchNode::s_pool,(void *)*local_18,0x34);
        local_18 = local_18 + 1;
        __src = *(undefined4 **)(this + 0x10);
      } while (local_18 != __src);
    }
    __dest = *(void **)(this + 0xc);
    local_1c = 0;
    if (*(int *)(this + 0x10) - (int)__dest >> 2 == 0) {
      std::vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::
      _M_fill_insert((vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>> *)
                     (this + 0xc),__src,0,&local_1c);
    }
    else {
      memmove(__dest,__src,*(int *)(this + 0x10) - (int)__src);
      *(uint *)(this + 0x10) = *(int *)(this + 0x10) - ((int)__src - (int)__dest & 0xfffffffcU);
    }
    iVar2 = *(int *)(this + 4);
    uVar1 = iVar2 - *(int *)this >> 2;
    *(undefined4 *)(this + 0x28) = 0;
    local_20 = 0;
    if (uVar1 < 2) {
      std::vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::
      _M_fill_insert((vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>> *)
                     this,iVar2,1 - uVar1,&local_20);
    }
    else {
      std::vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::erase
                (local_14,this,*(int *)this + 4,iVar2);
    }
  }
  return;
}

