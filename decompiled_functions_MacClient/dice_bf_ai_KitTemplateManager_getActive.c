/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::KitTemplateManager::getActive
 * Entry: 00738f38
 * Naming: semantic
 */


/* dice::bf::ai::KitTemplateManager::getActive() */

void dice::bf::ai::KitTemplateManager::getActive(void)

{
  string *in_r3;
  int in_r4;
  
  if (*(int *)(in_r4 + 0x10) == in_r4 + 8) {
    std::string::string(in_r3,"");
  }
  else {
    std::string::string(in_r3,(string *)(*(int *)(in_r4 + 0x10) + 0xc));
  }
  return;
}


