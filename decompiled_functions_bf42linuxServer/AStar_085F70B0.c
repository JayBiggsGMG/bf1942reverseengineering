// Original: AStar
// Cleaned: AStar
// Address: 0x085F70B0


/* dice::bf::ai::AStar::AStar() */

void __thiscall dice::bf::ai::AStar::AStar(AStar *this)

{
  SearchNode **ppSVar1;
  int iVar2;
  int iVar3;
  SearchNode *local_30 [8];
  
  iVar3 = 0;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  ppSVar1 = (SearchNode **)
            std::__simple_alloc<dice::bf::ai::SearchNode*,std::__default_alloc_template<true,0>>::
            allocate(1);
  *(SearchNode ***)this = ppSVar1;
  *(SearchNode ***)(this + 8) = ppSVar1 + 1;
  *(SearchNode ***)(this + 4) = ppSVar1;
  local_30[0] = (SearchNode *)0x0;
  ppSVar1 = std::fill_n<dice::bf::ai::SearchNode**,unsigned_int,dice::bf::ai::SearchNode*>
                      (ppSVar1,1,local_30);
  *(SearchNode ***)(this + 4) = ppSVar1;
  std::vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::reserve
            ((vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>> *)this,
             0xfa1);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  this[0x2c] = (AStar)0x0;
  *(undefined4 *)(this + 0x50) = 0x3f1;
  *(undefined4 *)(this + 0x54) = 0x4000;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x878) = 0;
  do {
    iVar2 = rand();
    *(int *)(this + iVar3 * 4 + 0x30) = iVar2;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 8);
  std::vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::reserve
            ((vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>> *)
             (this + 0xc),0x4000);
  mallocLists(this);
  return;
}

