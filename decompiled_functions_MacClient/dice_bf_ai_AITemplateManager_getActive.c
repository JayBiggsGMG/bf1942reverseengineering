/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AITemplateManager::getActive
 * Entry: 00720208
 * Naming: semantic
 */


/* dice::bf::ai::AITemplateManager::getActive() const */

void dice::bf::ai::AITemplateManager::getActive(void)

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


