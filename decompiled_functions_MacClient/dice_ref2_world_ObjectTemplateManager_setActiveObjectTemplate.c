/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectTemplateManager::setActiveObjectTemplate
 * Entry: 0082b5b0
 * Naming: semantic
 */


/* dice::ref2::world::ObjectTemplateManager::setActiveObjectTemplate(dice::ref2::world::IObjectTemplate
   const*) */

void __thiscall
dice::ref2::world::ObjectTemplateManager::setActiveObjectTemplate
          (ObjectTemplateManager *this,IObjectTemplate *param_1)

{
  *(IObjectTemplate **)(this + 0x48) = param_1;
  return;
}


