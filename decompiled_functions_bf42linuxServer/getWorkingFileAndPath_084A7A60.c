// Original: getWorkingFileAndPath
// Cleaned: getWorkingFileAndPath
// Address: 0x084A7A60


/* dice::bf::ai::KitTemplateManager::getWorkingFileAndPath(dice::bf::ai::KitTemplate*) const */

KitTemplate * dice::bf::ai::KitTemplateManager::getWorkingFileAndPath(KitTemplate *param_1)

{
  KitTemplate *local_10 [2];
  
  std::
  _Rb_tree<dice::bf::ai::KitTemplate*,std::pair<dice::bf::ai::KitTemplate*const,std::string>,std::_Select1st<std::pair<dice::bf::ai::KitTemplate*const,std::string>>,std::less<dice::bf::ai::KitTemplate*>,std::allocator<std::pair<dice::bf::ai::KitTemplate*const,std::string>>>
  ::find(local_10);
  std::string::string((string *)param_1,(string *)(local_10[0] + 0x14));
  return param_1;
}

