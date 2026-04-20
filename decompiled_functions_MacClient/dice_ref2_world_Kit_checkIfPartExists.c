/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Kit::checkIfPartExists
 * Entry: 000f2f3c
 * Naming: semantic
 */


/* dice::ref2::world::Kit::checkIfPartExists(dice::ref2::world::ICompositeObject*, int) const */

undefined8 __thiscall
dice::ref2::world::Kit::checkIfPartExists(Kit *this,ICompositeObject *param_1,int param_2)

{
  ICompositeObject *pIVar1;
  int *piVar2;
  int iVar3;
  
  pIVar1 = (ICompositeObject *)(**(code **)(*(int *)this + 0x74))();
  do {
    if (pIVar1 == (ICompositeObject *)0x0) {
      return 0;
    }
    if (pIVar1 != param_1) {
      if (pIVar1 == (ICompositeObject *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(**(code **)(*(int *)pIVar1 + 8))(pIVar1,&DAT_0000c378);
      }
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x24))(piVar2,1,0);
        if (piVar2 == (int *)0x0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c49c);
        }
        if ((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(*piVar2 + 0x2c))(), param_2 == iVar3)) {
          return 1;
        }
      }
    }
    pIVar1 = *(ICompositeObject **)(pIVar1 + 0x54);
  } while( true );
}


