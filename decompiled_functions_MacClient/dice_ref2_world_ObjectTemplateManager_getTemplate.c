/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectTemplateManager::getTemplate
 * Entry: 0018e5b8
 * Naming: semantic
 */


/* dice::ref2::world::ObjectTemplateManager::getTemplate(dice::ref2::world::IObject*, unsigned int)
   const */

undefined4 __thiscall
dice::ref2::world::ObjectTemplateManager::getTemplate
          (ObjectTemplateManager *this,IObject *param_1,uint param_2)

{
  uint uVar1;
  
  if (((param_1 != (IObject *)0x0) && (*(int **)(param_1 + 0x4c) != (int *)0x0)) &&
     (uVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(), param_2 == uVar1)) {
    return *(undefined4 *)(param_1 + 0x4c);
  }
  return 0;
}


