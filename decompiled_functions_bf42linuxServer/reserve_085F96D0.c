// Original: reserve
// Cleaned: reserve
// Address: 0x085F96D0


/* std::vector<dice::bf::ai::SearchNode*, std::allocator<dice::bf::ai::SearchNode*>
   >::reserve(unsigned int) */

void __thiscall
std::vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::reserve
          (vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>> *this,
          uint param_1)

{
  void *__src;
  int iVar1;
  int iVar2;
  void *local_18;
  
  if (0x3fffffff < param_1) {
    __throw_length_error("vector::reserve");
  }
  __src = *(void **)this;
  if ((uint)(*(int *)(this + 8) - (int)__src >> 2) < param_1) {
    iVar1 = *(int *)(this + 4);
    local_18 = (void *)0x0;
    if (param_1 != 0) {
      local_18 = (void *)__default_alloc_template<true,0>::allocate(param_1 << 2);
    }
    memmove(local_18,__src,iVar1 - (int)__src);
    iVar2 = *(int *)(this + 8) - (int)*(void **)this >> 2;
    if (iVar2 != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,iVar2 << 2);
    }
    *(void **)this = local_18;
    *(void **)(this + 4) = (void *)((int)local_18 + (iVar1 - (int)__src >> 2) * 4);
    *(void **)(this + 8) = (void *)((int)local_18 + param_1 * 4);
  }
  return;
}

