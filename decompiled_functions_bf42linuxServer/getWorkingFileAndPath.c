// Original: getWorkingFileAndPath
// Cleaned: getWorkingFileAndPath
// Address: 0x084915A0


/* dice::bf::ai::AITemplateManager::getWorkingFileAndPath(dice::bf::ai::AITemplate*) const */

AITemplate * dice::bf::ai::AITemplateManager::getWorkingFileAndPath(AITemplate *param_1)

{
  AITemplate *local_10 [2];
  
  std::
  _Rb_tree<dice::bf::ai::AITemplate*,std::pair<dice::bf::ai::AITemplate*const,std::string>,std::_Select1st<std::pair<dice::bf::ai::AITemplate*const,std::string>>,std::less<dice::bf::ai::AITemplate*>,std::allocator<std::pair<dice::bf::ai::AITemplate*const,std::string>>>
  ::find(local_10);
  std::string::string((string *)param_1,(string *)(local_10[0] + 0x14));
  return param_1;
}

