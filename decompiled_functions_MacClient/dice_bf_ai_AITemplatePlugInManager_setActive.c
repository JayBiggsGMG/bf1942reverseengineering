/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplatePlugInManager::setActive
 * Entry: 0071f9b0
 * Naming: semantic
 */


/* dice::bf::ai::AITemplatePlugInManager::setActive(std::string) */

void dice::bf::ai::AITemplatePlugInManager::setActive(int param_1)

{
  int local_20 [8];
  
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::find<std::string>((string *)local_20);
  if (local_20[0] == param_1 + 8) {
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(local_20[0] + 0x18);
  }
  return;
}


