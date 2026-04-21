/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::setActiveObjectTemplate
 * Entry: 00215dd4
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::setActiveObjectTemplate(dice::ref2::world::IObjectTemplate
   const*) */

void __thiscall
dice::ref2::tool::ObjectTemplateAdm::setActiveObjectTemplate
          (ObjectTemplateAdm *this,IObjectTemplate *param_1)

{
  int iVar1;
  
  (**(code **)(*world::objectTemplateManager + 0x44))();
  iVar1 = getObjectEditor();
  *(IObjectTemplate **)(iVar1 + 0x2b0) = param_1;
  (**(code **)(*world::objectTemplateManager + 0x40))();
  return;
}


