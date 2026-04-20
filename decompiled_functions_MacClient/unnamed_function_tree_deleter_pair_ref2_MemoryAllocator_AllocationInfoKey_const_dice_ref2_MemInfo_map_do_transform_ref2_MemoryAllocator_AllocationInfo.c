/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>,std::__map_do_transform<dice::ref2::MemoryAllocator::AllocationInfoKey,dice::ref2::MemInfo,std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>>::find_or_insert<dice::ref2::MemoryAllocator::AllocationInfoKey,dice::ref2::MemInfo>
 * Entry: 0088033c
 * Naming: semantic
 */


/* std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey const, dice::ref2::MemInfo>&
   std::__tree_deleter<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey const,
   dice::ref2::MemInfo>, std::__map_do_transform<dice::ref2::MemoryAllocator::AllocationInfoKey,
   dice::ref2::MemInfo, std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,
   std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey const,
   dice::ref2::MemInfo> >, (__bool8)0>::value_compare,
   std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey const,
   dice::ref2::MemInfo> > >::find_or_insert<dice::ref2::MemoryAllocator::AllocationInfoKey,
   dice::ref2::MemInfo>(dice::ref2::MemoryAllocator::AllocationInfoKey const&) */

pair * __thiscall
std::
__tree_deleter<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>,std::__map_do_transform<dice::ref2::MemoryAllocator::AllocationInfoKey,dice::ref2::MemInfo,std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>>
::find_or_insert<dice::ref2::MemoryAllocator::AllocationInfoKey,dice::ref2::MemInfo>
          (__tree_deleter<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>,std::__map_do_transform<dice::ref2::MemoryAllocator::AllocationInfoKey,dice::ref2::MemInfo,std::less<dice::ref2::MemoryAllocator::AllocationInfoKey>,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>,(__bool8)0>::value_compare,std::allocator<std::pair<dice::ref2::MemoryAllocator::AllocationInfoKey_const,dice::ref2::MemInfo>>>
           *this,AllocationInfoKey *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  int iVar4;
  undefined1 local_30;
  undefined1 local_2f [3];
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  uVar3 = __ZNSt14__tree_deleterISt4pairIKN4dice4ref215MemoryAllocator17AllocationInfoKeyENS2_7MemInfoEENSt18__map_do_transformIS4_S6_St4lessIS4_ESaIS7_ELu7__bool80EE13value_compareESaIS7_EE9find_leafIS4_EEPNSP_4nodeERKT_RST_Ru7__bool8SY_
                    (this,param_1,&local_2c,&local_30,local_2f);
  if (local_2c != 0) {
    uVar1 = *(uint *)param_1;
    uVar2 = *(uint *)(local_2c + 0xc);
    if (uVar2 == uVar1) {
      iVar4 = *(uint *)(param_1 + 4) <<
              (int)LZCOUNT(*(uint *)(param_1 + 4) ^ *(uint *)(local_2c + 0x10));
    }
    else {
      iVar4 = uVar1 << (int)LZCOUNT(uVar1 ^ uVar2);
    }
    if (-1 < iVar4) {
      return (pair *)(local_2c + 0xc);
    }
  }
  local_28 = *(undefined4 *)param_1;
  local_24 = *(undefined4 *)(param_1 + 4);
  local_20 = 0;
  local_1c = 0;
  iVar4 = __ZNSt14__tree_deleterISt4pairIKN4dice4ref215MemoryAllocator17AllocationInfoKeyENS2_7MemInfoEENSt18__map_do_transformIS4_S6_St4lessIS4_ESaIS7_ELu7__bool80EE13value_compareESaIS7_EE14insert_node_atEPNSP_4nodeEu7__bool8u7__bool8RKS7_
                    (this,uVar3,local_30,local_2f[0],&local_28);
  return (pair *)(iVar4 + 0xc);
}


