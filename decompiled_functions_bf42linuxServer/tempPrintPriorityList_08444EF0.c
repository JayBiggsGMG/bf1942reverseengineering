// Original: tempPrintPriorityList
// Cleaned: tempPrintPriorityList
// Address: 0x08444EF0


/* dice::ref2::io::ResourceManager::tempPrintPriorityList() */

void __thiscall dice::ref2::io::ResourceManager::tempPrintPriorityList(ResourceManager *this)

{
  undefined4 *puVar1;
  
  std::list<dice::ref2::io::ResourceInfo,std::allocator<dice::ref2::io::ResourceInfo>>::
  sort<std::greater<dice::ref2::io::ResourceInfo>>(this + 0xc,0);
  for (puVar1 = (undefined4 *)**(undefined4 **)(this + 0xc); puVar1 != *(undefined4 **)(this + 0xc);
      puVar1 = (undefined4 *)*puVar1) {
  }
  return;
}

