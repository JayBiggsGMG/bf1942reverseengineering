// Original: deallocate
// Cleaned: deallocate
// Address: 0x085395F0


/* dice::bf::ai::MemoryPool::deallocate(void*, unsigned int) */

void __thiscall dice::bf::ai::MemoryPool::deallocate(MemoryPool *this,void *param_1,uint param_2)

{
  if (param_1 != (void *)0x0) {
    if (param_2 == *(uint *)this) {
      if (*(int *)(this + 0x14) == 0) {
        *(int *)(this + 0x18) = (int)param_1 + -4;
        *(int *)(this + 0x14) = (int)param_1 + -4;
      }
      else {
        **(int **)(this + 0x18) = (int)param_1 + -4;
        *(undefined4 *)(this + 0x18) = **(undefined4 **)(this + 0x18);
      }
      **(undefined4 **)(this + 0x18) = 0;
    }
    else {
      operator_delete(param_1);
    }
  }
  return;
}

