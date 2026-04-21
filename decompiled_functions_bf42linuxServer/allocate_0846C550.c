// Original: allocate
// Cleaned: allocate
// Address: 0x0846C550


/* dice::bf::ai::MemoryPool::allocate(unsigned int) */

undefined4 * __thiscall dice::bf::ai::MemoryPool::allocate(MemoryPool *this,uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if (param_1 == *(uint *)this) {
    puVar3 = *(undefined4 **)(this + 0x14);
    if (puVar3 == (undefined4 *)0x0) {
      if (*(int *)(this + 0xc) == *(int *)(this + 8)) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        iVar1 = param_1 + 4;
        *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
        puVar3 = operator_new(*(int *)(this + 4) * iVar1 + 4);
        uVar4 = 2;
        *puVar3 = *(undefined4 *)(this + 0x10);
        *(undefined4 **)(this + 0x10) = puVar3;
        puVar6 = (undefined4 *)((int)puVar3 + param_1 + 8);
        *(undefined4 **)(this + 0x14) = puVar6;
        if (2 < *(uint *)(this + 4)) {
          puVar2 = (undefined4 *)((int)puVar3 + iVar1 * 2 + 4);
          puVar5 = puVar6;
          do {
            puVar6 = puVar2;
            *puVar5 = puVar6;
            uVar4 = uVar4 + 1;
            puVar2 = (undefined4 *)(iVar1 + (int)puVar6);
            puVar5 = puVar6;
          } while (uVar4 < *(uint *)(this + 4));
        }
        *(undefined4 **)(this + 0x18) = puVar6;
        *puVar6 = 0;
        puVar3 = puVar3 + 2;
      }
    }
    else {
      *(undefined4 *)(this + 0x14) = *puVar3;
      puVar3 = puVar3 + 1;
    }
    return puVar3;
  }
  puVar3 = operator_new(param_1);
  return puVar3;
}

