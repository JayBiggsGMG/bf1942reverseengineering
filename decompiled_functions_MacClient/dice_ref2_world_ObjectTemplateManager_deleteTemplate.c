/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectTemplateManager::deleteTemplate
 * Entry: 0018f094
 * Naming: semantic
 */


/* dice::ref2::world::ObjectTemplateManager::deleteTemplate(std::string const&) */

void dice::ref2::world::ObjectTemplateManager::deleteTemplate(string *param_1)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*(int *)param_1 + 0x1c))();
  (**(code **)(*(int *)param_1 + 0x34))(param_1,uVar1);
  return;
}


