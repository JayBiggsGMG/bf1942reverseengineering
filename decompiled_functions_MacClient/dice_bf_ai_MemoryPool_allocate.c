/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::MemoryPool::allocate
 * Entry: 008de7b4
 * Naming: semantic
 */


/* dice::bf::ai::MemoryPool::allocate(unsigned long) */

undefined4 * __thiscall dice::bf::ai::MemoryPool::allocate(MemoryPool *this,ulong param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  if (param_1 == *(ulong *)this) {
    puVar4 = *(undefined4 **)(this + 0x14);
    if (puVar4 == (undefined4 *)0x0) {
      if (*(int *)(this + 0xc) == *(int *)(this + 8)) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
        puVar1 = operator_new(*(int *)(this + 4) * (param_1 + 4) + 4);
        puVar4 = (undefined4 *)((int)puVar1 + param_1 + 8);
        *puVar1 = *(undefined4 *)(this + 0x10);
        *(undefined4 **)(this + 0x10) = puVar1;
        *(undefined4 **)(this + 0x14) = puVar4;
        for (uVar3 = 2; uVar3 < *(uint *)(this + 4); uVar3 = uVar3 + 1) {
          puVar2 = (undefined4 *)((int)puVar1 + uVar3 * (param_1 + 4) + 4);
          *puVar4 = puVar2;
          puVar4 = puVar2;
        }
        *(undefined4 **)(this + 0x18) = puVar4;
        puVar1 = puVar1 + 2;
        *puVar4 = 0;
      }
    }
    else {
      puVar1 = puVar4 + 1;
      *(undefined4 *)(this + 0x14) = *puVar4;
    }
  }
  else {
    puVar1 = operator_new(param_1);
  }
  return puVar1;
}


