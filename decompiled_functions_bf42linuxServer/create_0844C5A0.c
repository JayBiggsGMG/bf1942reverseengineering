// Original: create
// Cleaned: create
// Address: 0x0844C5A0


/* dice::ref2::rend::MemVertexBlock::create(unsigned int, unsigned int, unsigned int) */

undefined4 __thiscall
dice::ref2::rend::MemVertexBlock::create
          (MemVertexBlock *this,uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  void *pvVar2;
  
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
  }
  *(uint *)(this + 0xc) = param_3;
  *(uint *)(this + 0x10) = param_2;
  *(uint *)(this + 0x14) = param_1;
  iVar1 = getStride(param_2);
  *(int *)(this + 0x1c) = iVar1;
  *(int *)(this + 0x18) = iVar1 * *(int *)(this + 0xc);
  pvVar2 = operator_new__(iVar1 * *(int *)(this + 0xc));
  *(void **)(this + 8) = pvVar2;
  return 1;
}

