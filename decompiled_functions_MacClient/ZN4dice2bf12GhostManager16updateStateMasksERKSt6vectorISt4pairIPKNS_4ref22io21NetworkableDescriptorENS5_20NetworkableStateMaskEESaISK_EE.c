/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf12GhostManager16updateStateMasksERKSt6vectorISt4pairIPKNS_4ref22io21NetworkableDescriptorENS5_20NetworkableStateMaskEESaISK_EE
 * Entry: 003e037c
 * Naming: semantic
 */


void __ZN4dice2bf12GhostManager16updateStateMasksERKSt6vectorISt4pairIPKNS_4ref22io21NetworkableDescriptorENS5_20NetworkableStateMaskEESaISK_EE
               (int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_1c [7];
  
  iVar2 = *param_2;
  iVar3 = iVar2 + param_2[1] * 0x38;
  if (iVar2 != iVar3) {
    for (; iVar2 != iVar3; iVar2 = iVar2 + 0x38) {
      std::
      __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
      ::find<unsigned_short>((ushort *)local_1c);
      if (local_1c[0] != param_1 + 0x24) {
        iVar1 = *(int *)(local_1c[0] + 0x10);
        *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) | *(uint *)(iVar2 + 4);
        *(uint *)(iVar1 + 0x10) = *(uint *)(iVar1 + 0x10) | *(uint *)(iVar2 + 8);
        *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) | *(uint *)(iVar2 + 0xc);
        *(uint *)(iVar1 + 0x18) = *(uint *)(iVar1 + 0x18) | *(uint *)(iVar2 + 0x10);
        *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | *(uint *)(iVar2 + 0x14);
        *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | *(uint *)(iVar2 + 0x18);
        *(uint *)(iVar1 + 0x24) = *(uint *)(iVar1 + 0x24) | *(uint *)(iVar2 + 0x1c);
        *(uint *)(iVar1 + 0x28) = *(uint *)(iVar1 + 0x28) | *(uint *)(iVar2 + 0x20);
        *(uint *)(iVar1 + 0x2c) = *(uint *)(iVar1 + 0x2c) | *(uint *)(iVar2 + 0x24);
        *(uint *)(iVar1 + 0x30) = *(uint *)(iVar1 + 0x30) | *(uint *)(iVar2 + 0x28);
        *(uint *)(iVar1 + 0x34) = *(uint *)(iVar1 + 0x34) | *(uint *)(iVar2 + 0x2c);
        *(uint *)(iVar1 + 0x38) = *(uint *)(iVar1 + 0x38) | *(uint *)(iVar2 + 0x30);
      }
    }
  }
  return;
}


