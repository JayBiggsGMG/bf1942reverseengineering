/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::setCurrentLevel
 * Entry: 004273a8
 * Naming: semantic
 */


/* dice::bf::BfMenu::setCurrentLevel() */

void dice::bf::BfMenu::setCurrentLevel(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *local_6c;
  string asStack_50 [80];
  
  uVar1 = Setup::getCurrentLevel(setup);
  uVar3 = 0;
  local_6c = (undefined4 *)menu::levelManager[4];
  do {
    if (local_6c == menu::levelManager + 3) {
LAB_00427474:
      *menu::levelManager = uVar3;
      return;
    }
    uVar3 = local_6c[2];
    menu::Level::getFilename();
    iVar2 = __ZN4dice4ref217compareIgnoreCaseERKSsS3_(asStack_50,uVar1);
    if (iVar2 == 0) {
      std::string::~string(asStack_50);
      goto LAB_00427474;
    }
    std::string::~string(asStack_50);
    local_6c = (undefined4 *)local_6c[1];
  } while( true );
}


