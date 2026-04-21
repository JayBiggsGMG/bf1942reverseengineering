// Original: getTemplate
// Cleaned: getTemplate
// Address: 0x081DCA60


/* dice::ref2::world::ObjectTemplateManager::getTemplate(dice::ref2::world::IObject*, unsigned int)
   const */

undefined4 __thiscall
dice::ref2::world::ObjectTemplateManager::getTemplate
          (ObjectTemplateManager *this,IObject *param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  
  if (((param_1 != (IObject *)0x0) && (piVar1 = *(int **)(param_1 + 0x4c), piVar1 != (int *)0x0)) &&
     (uVar2 = (**(code **)(*piVar1 + 0xc))(piVar1), uVar2 == param_2)) {
    return *(undefined4 *)(param_1 + 0x4c);
  }
  return 0;
}

