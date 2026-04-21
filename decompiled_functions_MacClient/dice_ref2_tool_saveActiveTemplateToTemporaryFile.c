/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::saveActiveTemplateToTemporaryFile
 * Entry: 001e3fb8
 * Naming: semantic
 */


/* dice::ref2::tool::saveActiveTemplateToTemporaryFile() */

void dice::ref2::tool::saveActiveTemplateToTemporaryFile(void)

{
  string *psVar1;
  string asStack_20 [32];
  
  std::string::string(asStack_20,"object/");
  psVar1 = (string *)(**(code **)(*world::objectTemplateManager + 0x40))();
  ObjectTemplateAdm::saveTemporaryVehicleTemplate((IObjectTemplate *)&objectTemplateAdm,psVar1);
  std::string::~string(asStack_20);
  return;
}


