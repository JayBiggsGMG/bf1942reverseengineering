/*
 * Program: Battlefield 1942
 * Function: dice::ref2::MemoryPoolIndexable::init
 * Entry: 003947c4
 * Naming: semantic
 */


/* dice::ref2::MemoryPoolIndexable::init(int, int, __bool8) */

void __thiscall
dice::ref2::MemoryPoolIndexable::init
          (MemoryPoolIndexable *this,int param_1,int param_2,MemoryPoolIndexable param_4)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  
  *(int *)(this + 0x18) = param_1;
  *(int *)(this + 0x1c) = param_2;
  *(int *)(this + 0x14) = param_2 + -1;
  this[0x28] = param_4;
  pvVar1 = operator_new__(param_1 * param_2);
  *(void **)(this + 0x20) = pvVar1;
  pvVar1 = operator_new__(((*(int *)(this + 0x1c) >> 5) + 1) * 4);
  iVar2 = 0;
  *(void **)(this + 0x24) = pvVar1;
  for (iVar3 = 0; iVar3 <= *(int *)(this + 0x1c) >> 5; iVar3 = iVar3 + 1) {
    *(undefined4 *)(*(int *)(this + 0x24) + iVar2) = 0;
    iVar2 = iVar2 + 4;
  }
  return;
}


