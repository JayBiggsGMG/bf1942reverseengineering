/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref25world26lodSelectorTemplate_createERKSsS4_
 * Entry: 0007f734
 * Naming: semantic
 */


undefined8
__ZN4dice4ref25world26lodSelectorTemplate_createERKSsS4_(undefined8 param_1,undefined8 param_2)

{
  char cVar2;
  undefined8 uVar1;
  undefined4 local_20;
  string asStack_1c [28];
  
  std::operator+((char *)asStack_1c,(string *)"dice.ref2.world.LodSelectorTemplate.");
  cVar2 = (**(code **)(*dice::ref2::classManager + 0x20))
                    (dice::ref2::classManager,asStack_1c,&local_20);
  std::string::~string(asStack_1c);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*dice::ref2::world::lodSelectorTemplateManager + 0x10))
                      (dice::ref2::world::lodSelectorTemplateManager,local_20,param_2);
  }
  return uVar1;
}


