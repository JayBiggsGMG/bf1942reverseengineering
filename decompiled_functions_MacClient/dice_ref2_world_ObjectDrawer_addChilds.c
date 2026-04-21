/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectDrawer::addChilds
 * Entry: 0019ff7c
 * Naming: semantic
 */


/* dice::ref2::world::ObjectDrawer::addChilds(dice::ref2::world::IObject*) */

void __thiscall dice::ref2::world::ObjectDrawer::addChilds(ObjectDrawer *this,IObject *param_1)

{
  int *piVar1;
  IObject *pIVar2;
  
  addObject(this,param_1);
  if (param_1 == (IObject *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
  }
  if (piVar1 != (int *)0x0) {
    for (pIVar2 = (IObject *)(**(code **)(*piVar1 + 0x74))(); pIVar2 != (IObject *)0x0;
        pIVar2 = *(IObject **)(pIVar2 + 0x54)) {
      addChilds(this,pIVar2);
    }
  }
  return;
}


