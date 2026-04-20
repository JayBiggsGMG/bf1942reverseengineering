// Original: addChilds
// Cleaned: addChilds
// Address: 0x0819ECF0


/* dice::ref2::world::ObjectDrawer::addChilds(dice::ref2::world::IObject*) */

void __thiscall dice::ref2::world::ObjectDrawer::addChilds(ObjectDrawer *this,IObject *param_1)

{
  IObject *pIVar1;
  undefined4 extraout_ECX;
  int *piVar2;
  
  addObject(this,param_1);
  piVar2 = (int *)0x0;
  if (param_1 != (IObject *)0x0) {
    piVar2 = (int *)(**(code **)(*(int *)param_1 + 8))
                              (param_1,IID_ICompositeObject,extraout_ECX,extraout_ECX);
  }
  if (piVar2 != (int *)0x0) {
    for (pIVar1 = (IObject *)(**(code **)(*piVar2 + 0x7c))(piVar2); pIVar1 != (IObject *)0x0;
        pIVar1 = *(IObject **)(pIVar1 + 0x54)) {
      addChilds(this,pIVar1);
    }
  }
  return;
}

