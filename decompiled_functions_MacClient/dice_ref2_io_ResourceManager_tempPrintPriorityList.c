/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ResourceManager::tempPrintPriorityList
 * Entry: 00275e2c
 * Naming: semantic
 */


/* dice::ref2::io::ResourceManager::tempPrintPriorityList() */

void __thiscall dice::ref2::io::ResourceManager::tempPrintPriorityList(ResourceManager *this)

{
  ResourceManager *pRVar1;
  undefined4 local_20;
  
  std::__list_deleter<dice::ref2::io::ResourceInfo,std::allocator<dice::ref2::io::ResourceInfo>>::
  sort<std::greater<dice::ref2::io::ResourceInfo>>
            ((__list_deleter<dice::ref2::io::ResourceInfo,std::allocator<dice::ref2::io::ResourceInfo>>
              *)(this + 0xc),local_20);
  for (pRVar1 = *(ResourceManager **)(this + 0x14); pRVar1 != this + 0x10;
      pRVar1 = *(ResourceManager **)(pRVar1 + 4)) {
  }
  return;
}


