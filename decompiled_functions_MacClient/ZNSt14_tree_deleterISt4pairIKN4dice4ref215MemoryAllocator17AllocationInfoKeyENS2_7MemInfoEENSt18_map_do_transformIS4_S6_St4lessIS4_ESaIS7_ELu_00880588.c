/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKN4dice4ref215MemoryAllocator17AllocationInfoKeyENS2_7MemInfoEENSt18__map_do_transformIS4_S6_St4lessIS4_ESaIS7_ELu7__bool80EE13value_compareESaIS7_EE4copyERKSP_
 * Entry: 00880588
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00880700) */

void __ZNSt14__tree_deleterISt4pairIKN4dice4ref215MemoryAllocator17AllocationInfoKeyENS2_7MemInfoEENSt18__map_do_transformIS4_S6_St4lessIS4_ESaIS7_ELu7__bool80EE13value_compareESaIS7_EE4copyERKSP_
               (longlong param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  
  if (*(int *)(param_2 + 4) != 0) {
    puVar2 = operator_new(0x24);
    if (puVar2 == (undefined4 *)0x0) {
      _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
    iVar1 = *(int *)(param_2 + 4);
    if (puVar2 + 3 != (undefined4 *)0x0) {
      puVar2[3] = *(undefined4 *)(iVar1 + 0xc);
      puVar2[4] = *(undefined4 *)(iVar1 + 0x10);
      puVar2[5] = *(undefined4 *)(iVar1 + 0x14);
      puVar2[6] = *(undefined4 *)(iVar1 + 0x18);
      puVar2[7] = *(undefined4 *)(iVar1 + 0x1c);
      puVar2[8] = *(undefined4 *)(iVar1 + 0x20);
    }
    __ZNSt14__tree_deleterISt4pairIKN4dice4ref215MemoryAllocator17AllocationInfoKeyENS2_7MemInfoEENSt18__map_do_transformIS4_S6_St4lessIS4_ESaIS7_ELu7__bool80EE13value_compareESaIS7_EEC1ERKSO_RKSaIS7_E
              (&local_38,param_1 + 8,param_1);
    iVar1 = *(int *)(param_2 + 4);
    puVar2[1] = 0;
    *puVar2 = 0;
    puVar2[2] = (uint)&local_34 | puVar2[2] & 1;
    if ((*(uint *)(iVar1 + 8) & 1) == 0) {
      puVar2[2] = puVar2[2] & 0xfffffffe;
    }
    else {
      puVar2[2] = puVar2[2] | 1;
    }
    local_38 = 1;
    local_34 = puVar2;
    local_30 = puVar2;
    if (*(int *)(*(int *)(param_2 + 4) + 4) != 0) {
      __ZNSt14__tree_deleterISt4pairIKN4dice4ref215MemoryAllocator17AllocationInfoKeyENS2_7MemInfoEENSt18__map_do_transformIS4_S6_St4lessIS4_ESaIS7_ELu7__bool80EE13value_compareESaIS7_EE13copy_childrenEPNSP_4nodeESS_u7__bool8
                (&local_38,puVar2,*(int *)(param_2 + 4),0);
    }
    if (**(int **)(param_2 + 4) != 0) {
      __ZNSt14__tree_deleterISt4pairIKN4dice4ref215MemoryAllocator17AllocationInfoKeyENS2_7MemInfoEENSt18__map_do_transformIS4_S6_St4lessIS4_ESaIS7_ELu7__bool80EE13value_compareESaIS7_EE13copy_childrenEPNSP_4nodeESS_u7__bool8
                (&local_38,local_34,*(int **)(param_2 + 4),1);
    }
    __ZNSt14__tree_deleterISt4pairIKN4dice4ref215MemoryAllocator17AllocationInfoKeyENS2_7MemInfoEENSt18__map_do_transformIS4_S6_St4lessIS4_ESaIS7_ELu7__bool80EE13value_compareESaIS7_EE4swapERSP_
              (param_1,&local_38);
    std::
    __tree_deleter<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>,std::__map_do_transform<dice::ref2::MemoryAllocator::AllocationInfoKey,dice::ref2::MemInfo,std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>>
    ::~__tree_deleter((__tree_deleter<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>,std::__map_do_transform<dice::ref2::MemoryAllocator::AllocationInfoKey,dice::ref2::MemInfo,std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>>
                       *)&local_38);
  }
  return;
}


