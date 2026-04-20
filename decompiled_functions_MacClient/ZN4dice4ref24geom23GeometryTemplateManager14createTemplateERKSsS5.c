/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref24geom23GeometryTemplateManager14createTemplateERKSsS5_
 * Entry: 00303e58
 * Naming: semantic
 */


undefined8
__ZN4dice4ref24geom23GeometryTemplateManager14createTemplateERKSsS5_
          (int *param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar2;
  undefined8 uVar1;
  undefined4 local_20;
  string asStack_1c [28];
  
  std::operator+((char *)asStack_1c,(string *)"dice.ref2.geom.GeometryTemplate.");
  cVar2 = (**(code **)(*dice::ref2::classManager + 0x20))
                    (dice::ref2::classManager,asStack_1c,&local_20);
  std::string::~string(asStack_1c);
  if (cVar2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x10))(param_1,local_20,param_3);
  }
  return uVar1;
}


