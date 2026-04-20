/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LodSelectorTemplateManager::setActive
 * Entry: 0007f03c
 * Naming: semantic
 */


/* dice::ref2::world::LodSelectorTemplateManager::setActive(dice::ref2::world::ILodSelectorTemplate*)
    */

void __thiscall
dice::ref2::world::LodSelectorTemplateManager::setActive
          (LodSelectorTemplateManager *this,ILodSelectorTemplate *param_1)

{
  if (*(int **)(this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x18) + 4))();
    *(undefined4 *)(this + 0x18) = 0;
  }
  *(ILodSelectorTemplate **)(this + 0x18) = param_1;
  if (param_1 != (ILodSelectorTemplate *)0x0) {
    (*(code *)**(undefined4 **)param_1)(param_1);
  }
  return;
}


