// Original: clear
// Cleaned: clear
// Address: 0x08536550


/* std::deque<dice::bf::ai::MapPos, std::allocator<dice::bf::ai::MapPos> >::clear() */

void __thiscall
std::deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::clear
          (deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *this)

{
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar7 = *(undefined4 **)(this + 0x14);
  puVar2 = *(undefined4 **)(this + 0x24);
  puVar6 = puVar7 + 1;
  if (puVar6 < puVar2) {
    do {
      pvVar4 = (void *)*puVar6;
      pvVar1 = pvVar4;
      do {
        pvVar1 = (void *)((int)pvVar1 + 0xc);
      } while (pvVar1 != (void *)((int)pvVar4 + 0x1f8));
      puVar6 = puVar6 + 1;
      __default_alloc_template<true,0>::deallocate(pvVar4,0x1f8);
      puVar2 = *(undefined4 **)(this + 0x24);
    } while (puVar6 < puVar2);
    puVar7 = *(undefined4 **)(this + 0x14);
  }
  if (puVar7 == puVar2) {
    iVar3 = *(int *)(this + 8);
    for (iVar5 = iVar3; iVar5 != *(int *)(this + 0x18); iVar5 = iVar5 + 0xc) {
    }
  }
  else {
    for (iVar3 = *(int *)(this + 8); iVar3 != *(int *)(this + 0x10); iVar3 = iVar3 + 0xc) {
    }
    for (pvVar4 = *(void **)(this + 0x1c); pvVar4 != *(void **)(this + 0x18);
        pvVar4 = (void *)((int)pvVar4 + 0xc)) {
    }
    __default_alloc_template<true,0>::deallocate(*(void **)(this + 0x1c),0x1f8);
    iVar3 = *(int *)(this + 8);
    puVar7 = *(undefined4 **)(this + 0x14);
  }
  *(int *)(this + 0x18) = iVar3;
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(this + 0x10);
  *(undefined4 **)(this + 0x24) = puVar7;
  return;
}

