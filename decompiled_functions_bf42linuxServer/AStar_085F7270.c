// Original: ~AStar
// Cleaned: AStar
// Address: 0x085F7270


/* dice::bf::ai::AStar::~AStar() */

void __thiscall dice::bf::ai::AStar::~AStar(AStar *this)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(this + 0xc);
  if (puVar2 != *(undefined4 **)(this + 0x10)) {
    do {
      MemoryPool::deallocate((MemoryPool *)SearchNode::s_pool,(void *)*puVar2,0x34);
      puVar2 = puVar2 + 1;
    } while (puVar2 != *(undefined4 **)(this + 0x10));
  }
  if (*(void **)(this + 0x1c) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x1c));
    *(undefined4 *)(this + 0x1c) = 0;
  }
  if (*(void **)(this + 0x24) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x24));
    *(undefined4 *)(this + 0x24) = 0;
  }
  piVar1 = *(int **)(this + 0x878);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  std::__simple_alloc<dice::bf::ai::SearchNode*,std::__default_alloc_template<true,0>>::deallocate
            (*(SearchNode ***)(this + 0xc),
             *(int *)(this + 0x14) - (int)*(SearchNode ***)(this + 0xc) >> 2);
  std::__simple_alloc<dice::bf::ai::SearchNode*,std::__default_alloc_template<true,0>>::deallocate
            (*(SearchNode ***)this,*(int *)(this + 8) - (int)*(SearchNode ***)this >> 2);
  return;
}

