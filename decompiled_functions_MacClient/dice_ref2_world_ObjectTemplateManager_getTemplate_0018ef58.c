/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectTemplateManager::getTemplate
 * Entry: 0018ef58
 * Naming: semantic
 */


/* dice::ref2::world::ObjectTemplateManager::getTemplate(dice::ref2::world::IObjectTemplate const*,
   unsigned int) const */

IObjectTemplate * __thiscall
dice::ref2::world::ObjectTemplateManager::getTemplate
          (ObjectTemplateManager *this,IObjectTemplate *param_1,uint param_2)

{
  uint uVar1;
  
  if ((param_1 == (IObjectTemplate *)0x0) ||
     (uVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1), param_2 != uVar1)) {
    param_1 = (IObjectTemplate *)0x0;
  }
  return param_1;
}


