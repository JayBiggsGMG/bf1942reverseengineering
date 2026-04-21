/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref24tool17ObjectTemplateAdm26loadAllTemplatesAndObjectsERKSsS5_S5_S5_
 * Entry: 00215c98
 * Naming: semantic
 */


undefined8
__ZN4dice4ref24tool17ObjectTemplateAdm26loadAllTemplatesAndObjectsERKSsS5_S5_S5_
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5)

{
  char cVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  cVar1 = __ZN4dice4ref24tool17ObjectTemplateAdm16loadAllTemplatesERKSsS5_(param_1,param_4,param_5);
  if ((cVar1 != '\0') &&
     (cVar1 = __ZN4dice4ref24tool17ObjectTemplateAdm14loadAllObjectsERKSsS5_
                        (param_1,param_2,param_3), cVar1 != '\0')) {
    uVar2 = 1;
  }
  return uVar2;
}


