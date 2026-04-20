/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LodSelectorTemplateManager::createTemplate
 * Entry: 0007f300
 * Naming: semantic
 */


/* dice::ref2::world::LodSelectorTemplateManager::createTemplate(std::string const&) */

undefined8 __thiscall
dice::ref2::world::LodSelectorTemplateManager::createTemplate
          (LodSelectorTemplateManager *this,string *param_1)

{
  char cVar2;
  undefined8 uVar1;
  undefined4 local_20;
  string asStack_1c [28];
  
  std::operator+((char *)asStack_1c,(string *)"dice.ref2.world.LodSelectorTemplate.");
  cVar2 = (**(code **)(*classManager + 0x20))(classManager,asStack_1c,&local_20);
  std::string::~string(asStack_1c);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)this + 0x10))(this,local_20,param_1);
  }
  return uVar1;
}


