/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::KitTemplateManager::getTemplate
 * Entry: 00738fb0
 * Naming: semantic
 */


/* dice::bf::ai::KitTemplateManager::getTemplate(std::string) */

undefined4 dice::bf::ai::KitTemplateManager::getTemplate(int param_1)

{
  undefined4 uVar1;
  int local_20 [8];
  
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::find<std::string>((string *)local_20);
  if (local_20[0] == param_1 + 8) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(local_20[0] + 0x18);
  }
  return uVar1;
}


