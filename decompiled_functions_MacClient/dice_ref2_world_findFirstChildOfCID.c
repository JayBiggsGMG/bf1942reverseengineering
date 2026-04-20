/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::findFirstChildOfCID
 * Entry: 00828efc
 * Naming: semantic
 */


/* dice::ref2::world::findFirstChildOfCID(dice::ref2::world::ICompositeObject*, unsigned int,
   unsigned int) */

IObject * dice::ref2::world::findFirstChildOfCID
                    (ICompositeObject *param_1,uint param_2,uint param_3)

{
  IObject *this;
  ulonglong uVar1;
  int *piVar2;
  uint uVar3;
  ICompositeObject *pIVar4;
  IObject *pIVar5;
  
  if (param_1 == (ICompositeObject *)0x0) {
    pIVar5 = (IObject *)0x0;
  }
  else {
    this = (IObject *)(**(code **)(*(int *)param_1 + 0x74))();
    if (this == (IObject *)0x0) {
      pIVar5 = (IObject *)0x0;
    }
    else {
      uVar1 = IObject::getFlags(this);
      if ((uVar1 & 1) == 0) {
        piVar2 = (int *)IObject::getTemplate(this);
        uVar3 = (**(code **)(*piVar2 + 0xc))();
        if (param_3 == uVar3) {
          return (IObject *)0x0;
        }
        piVar2 = (int *)IObject::getTemplate(this);
        uVar3 = (**(code **)(*piVar2 + 0xc))();
        if (param_2 == uVar3) {
          return this;
        }
      }
      pIVar4 = (ICompositeObject *)IObject::getSibling(this);
      pIVar5 = (IObject *)internalFindFirstChildOfCID(pIVar4,param_2,param_3);
      if (pIVar5 == (IObject *)0x0) {
        uVar1 = IObject::getFlags(this);
        if ((uVar1 & 1) == 0) {
          pIVar4 = (ICompositeObject *)(**(code **)(*(int *)this + 0x74))(this);
          pIVar5 = (IObject *)internalFindFirstChildOfCID(pIVar4,param_2,param_3);
          if (pIVar5 != (IObject *)0x0) {
            return pIVar5;
          }
        }
        pIVar5 = (IObject *)0x0;
      }
    }
  }
  return pIVar5;
}


