/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::MemVertexBlock::create
 * Entry: 0024942c
 * Naming: semantic
 */


/* dice::ref2::rend::MemVertexBlock::create(unsigned long, unsigned long, unsigned int) */

undefined8 __thiscall
dice::ref2::rend::MemVertexBlock::create
          (MemVertexBlock *this,ulong param_1,ulong param_2,uint param_3)

{
  int iVar1;
  void *pvVar2;
  
  if (*(void **)(this + 8) != (void *)0x0) {
    operator_delete__(*(void **)(this + 8));
  }
  *(uint *)(this + 0xc) = param_3;
  *(ulong *)(this + 0x10) = param_2;
  *(ulong *)(this + 0x14) = param_1;
  iVar1 = getStride(param_2);
  *(int *)(this + 0x1c) = iVar1;
  *(int *)(this + 0x18) = *(int *)(this + 0xc) * iVar1;
  pvVar2 = operator_new__(*(int *)(this + 0xc) * iVar1);
  *(void **)(this + 8) = pvVar2;
  return 1;
}


