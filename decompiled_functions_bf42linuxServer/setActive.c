// Original: setActive
// Cleaned: setActive
// Address: 0x0821FCB0


/* dice::ref2::world::LodSelectorTemplateManager::setActive(dice::ref2::world::ILodSelectorTemplate*)
    */

void __thiscall
dice::ref2::world::LodSelectorTemplateManager::setActive
          (LodSelectorTemplateManager *this,ILodSelectorTemplate *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
    *(undefined4 *)(this + 0x18) = 0;
  }
  *(ILodSelectorTemplate **)(this + 0x18) = param_1;
  if (param_1 != (ILodSelectorTemplate *)0x0) {
    (*(code *)**(undefined4 **)param_1)(param_1);
  }
  return;
}

