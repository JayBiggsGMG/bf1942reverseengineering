// Original: checkIfPartExists
// Cleaned: checkIfPartExists
// Address: 0x0829D6E0


/* dice::ref2::world::Kit::checkIfPartExists(dice::ref2::world::ICompositeObject*, int) const */

undefined4 __thiscall
dice::ref2::world::Kit::checkIfPartExists(Kit *this,ICompositeObject *param_1,int param_2)

{
  ICompositeObject *pIVar1;
  ICompositeObject *pIVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar4;
  undefined4 extraout_ECX_02;
  ICompositeObject *pIVar5;
  
  pIVar1 = (ICompositeObject *)(**(code **)(*(int *)this + 0x7c))(this);
  pIVar2 = pIVar1;
  uVar4 = extraout_ECX;
  do {
    if (pIVar1 == (ICompositeObject *)0x0) {
      return 0;
    }
    if (pIVar1 != param_1) {
      pIVar5 = (ICompositeObject *)0x0;
      if (pIVar1 != (ICompositeObject *)0x0) {
        pIVar2 = (ICompositeObject *)
                 (**(code **)(*(int *)pIVar1 + 8))(pIVar1,IID_IPlayerObject,uVar4,uVar4);
        uVar4 = extraout_ECX_00;
        pIVar5 = pIVar2;
      }
      if (pIVar5 != (ICompositeObject *)0x0) {
        (**(code **)(*(int *)pIVar5 + 0x2c))(pIVar5,1,0,pIVar2);
        piVar3 = (int *)(**(code **)(*(int *)pIVar5 + 8))(pIVar5,IID_IItemObject);
        pIVar2 = (ICompositeObject *)0x0;
        uVar4 = extraout_ECX_01;
        if ((piVar3 != (int *)0x0) &&
           (pIVar2 = (ICompositeObject *)(**(code **)(*piVar3 + 0x2c))(piVar3),
           uVar4 = extraout_ECX_02, pIVar2 == (ICompositeObject *)param_2)) {
          return 1;
        }
      }
    }
    pIVar1 = *(ICompositeObject **)(pIVar1 + 0x54);
  } while( true );
}

