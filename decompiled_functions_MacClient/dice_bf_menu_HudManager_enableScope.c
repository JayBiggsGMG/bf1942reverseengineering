/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::HudManager::enableScope
 * Entry: 00449538
 * Naming: semantic
 */


/* dice::bf::menu::HudManager::enableScope(__bool8) */

void __thiscall dice::bf::menu::HudManager::enableScope(HudManager *this,char param_2)

{
  char cStack0000001f;
  
  cStack0000001f = param_2;
  if (param_2 == '\0') {
    setScopeIndex(this,0);
  }
  else {
    setScopeIndex(this,1);
  }
  return;
}


