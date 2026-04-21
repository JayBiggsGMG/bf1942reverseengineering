/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref24tool17ObjectTemplateAdm26saveAllTemplatesAndObjectsERKSsS5_
 * Entry: 002158f0
 * Naming: semantic
 */


undefined8
__ZN4dice4ref24tool17ObjectTemplateAdm26saveAllTemplatesAndObjectsERKSsS5_
          (ObjectTemplateAdm *param_1,undefined8 param_2,string *param_3)

{
  char cVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  cVar1 = dice::ref2::tool::ObjectTemplateAdm::saveAllTemplates(SUB84(_param_1,0),param_3);
  if ((cVar1 != '\0') &&
     (cVar1 = dice::ref2::tool::ObjectTemplateAdm::saveAllObjects(_param_1,param_2,0,0,0),
     cVar1 != '\0')) {
    uVar2 = 1;
  }
  return uVar2;
}


