/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::activateObject
 * Entry: 0021698c
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::activateObject(dice::ref2::world::IObject*, __bool8) */

undefined8 __thiscall
dice::ref2::tool::ObjectTemplateAdm::activateObject(undefined8 param_1_00,int param_1,char param_3)

{
  undefined8 uVar1;
  int iVar2;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x4c) != 0)) {
    if ((param_3 == '\0') ||
       ((iVar2 = (**(code **)(*world::objectManager + 0x58))(), iVar2 == 0 ||
        (iVar2 = (**(code **)(*world::objectManager + 0x58))(), iVar2 != param_1)))) {
      (**(code **)(*world::objectManager + 0x5c))(world::objectManager,param_1);
      if (param_1 != 0) {
        (**(code **)(*world::objectTemplateManager + 0x44))
                  (world::objectTemplateManager,*(undefined4 *)(param_1 + 0x4c));
      }
      uVar1 = 1;
    }
    else {
      (**(code **)(*world::objectManager + 0x5c))(world::objectManager,0);
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


