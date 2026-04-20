// Original: getWorkingFileAndPath
// Cleaned: getWorkingFileAndPath
// Address: 0x08522C60


/* dice::bf::ai::WeaponTemplateManager::getWorkingFileAndPath(dice::bf::ai::WeaponTemplate*) const
    */

WeaponTemplate * dice::bf::ai::WeaponTemplateManager::getWorkingFileAndPath(WeaponTemplate *param_1)

{
  WeaponTemplate *local_10 [2];
  
  std::
  _Rb_tree<dice::bf::ai::WeaponTemplate*,std::pair<dice::bf::ai::WeaponTemplate*const,std::string>,std::_Select1st<std::pair<dice::bf::ai::WeaponTemplate*const,std::string>>,std::less<dice::bf::ai::WeaponTemplate*>,std::allocator<std::pair<dice::bf::ai::WeaponTemplate*const,std::string>>>
  ::find(local_10);
  std::string::string((string *)param_1,(string *)(local_10[0] + 0x14));
  return param_1;
}

