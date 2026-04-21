// Original: getWorkingFileAndPath
// Cleaned: getWorkingFileAndPath
// Address: 0x08493260


/* dice::bf::ai::AITemplatePlugInManager::getWorkingFileAndPath(dice::bf::ai::AITemplatePlugIn*)
   const */

AITemplatePlugIn *
dice::bf::ai::AITemplatePlugInManager::getWorkingFileAndPath(AITemplatePlugIn *param_1)

{
  AITemplatePlugIn *local_10 [2];
  
  std::
  _Rb_tree<dice::bf::ai::AITemplatePlugIn*,std::pair<dice::bf::ai::AITemplatePlugIn*const,std::string>,std::_Select1st<std::pair<dice::bf::ai::AITemplatePlugIn*const,std::string>>,std::less<dice::bf::ai::AITemplatePlugIn*>,std::allocator<std::pair<dice::bf::ai::AITemplatePlugIn*const,std::string>>>
  ::find(local_10);
  std::string::string((string *)param_1,(string *)(local_10[0] + 0x14));
  return param_1;
}

