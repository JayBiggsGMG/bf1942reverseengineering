// Original: updateFlagsRecursive
// Cleaned: updateFlagsRecursive
// Address: 0x081944B0


/* dice::ref2::world::updateFlagsRecursive(dice::ref2::world::IObject*, unsigned int, unsigned int)
    */

void dice::ref2::world::updateFlagsRecursive(IObject *param_1,uint param_2,uint param_3)

{
  IObject *pIVar1;
  undefined4 extraout_ECX;
  int *piVar2;
  
  (**(code **)(*(int *)param_1 + 0x2c))(param_1,param_2,param_3);
  piVar2 = (int *)0x0;
  if (param_1 != (IObject *)0x0) {
    piVar2 = (int *)(**(code **)(*(int *)param_1 + 8))
                              (param_1,IID_ICompositeObject,extraout_ECX,extraout_ECX);
  }
  if (piVar2 != (int *)0x0) {
    for (pIVar1 = (IObject *)(**(code **)(*piVar2 + 0x7c))(piVar2); pIVar1 != (IObject *)0x0;
        pIVar1 = *(IObject **)(pIVar1 + 0x54)) {
      updateFlagsRecursive(pIVar1,param_2,param_3);
    }
  }
  return;
}

