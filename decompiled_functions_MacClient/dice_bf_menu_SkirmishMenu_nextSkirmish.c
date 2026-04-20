/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SkirmishMenu::nextSkirmish
 * Entry: 004c9fe8
 * Naming: semantic
 */


/* dice::bf::menu::SkirmishMenu::nextSkirmish() */

undefined8 dice::bf::menu::SkirmishMenu::nextSkirmish(void)

{
  string asStack_30 [12];
  string asStack_24 [36];
  
  ref2::formatString((char *)asStack_30,"+goToInterface %d",0);
  std::string::string(asStack_24,"");
  Setup::restartBf1942exe(setup,asStack_30,asStack_24);
  std::string::~string(asStack_24);
  std::string::~string(asStack_30);
  return 1;
}


