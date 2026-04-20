/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WeaponTemplateManager::getActive
 * Entry: 00739b08
 * Naming: semantic
 */


/* dice::bf::ai::WeaponTemplateManager::getActive() const */

void dice::bf::ai::WeaponTemplateManager::getActive(void)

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


