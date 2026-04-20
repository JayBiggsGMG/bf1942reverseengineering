/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplatePlugInManager::getActive
 * Entry: 0071fa0c
 * Naming: semantic
 */


/* dice::bf::ai::AITemplatePlugInManager::getActive() const */

void dice::bf::ai::AITemplatePlugInManager::getActive(void)

{
  string *in_r3;
  int in_r4;
  
  if (*(string **)(in_r4 + 0x10) == (string *)0x0) {
    std::string::string(in_r3,"");
  }
  else {
    std::string::string(in_r3,*(string **)(in_r4 + 0x10));
  }
  return;
}


