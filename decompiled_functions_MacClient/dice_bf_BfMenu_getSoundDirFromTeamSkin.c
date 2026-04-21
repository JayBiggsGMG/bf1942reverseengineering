/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::getSoundDirFromTeamSkin
 * Entry: 0053e8d0
 * Naming: semantic
 */


/* dice::bf::BfMenu::getSoundDirFromTeamSkin(std::string) */

void dice::bf::BfMenu::getSoundDirFromTeamSkin
               (SoundOptions *param_1,undefined8 param_2,undefined8 param_3)

{
  int *piVar1;
  string asStack_20 [32];
  
  menu::SoundOptions::getDefaultLanguage(param_1);
  if ((*(char *)(*(int *)(menu::menuManager + 0x10) + 0x1d) == '\0') &&
     (piVar1 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x1c))
                                (ref2::world::objectTemplateManager,param_3), piVar1 != (int *)0x0))
  {
    (**(code **)(*piVar1 + 0x144))(asStack_20,piVar1);
    std::string::assign((string *)param_1,asStack_20);
    std::string::~string(asStack_20);
  }
  return;
}


