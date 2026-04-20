/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditor2::cloneSelection
 * Entry: 001dbf00
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectEditor2::cloneSelection() */

void __thiscall dice::ref2::tool::ObjectEditor2::cloneSelection(ObjectEditor2 *this)

{
  ObjectEditor2 *pOVar1;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined8 uVar2;
  
  pOVar1 = *(ObjectEditor2 **)(this + 0x1c);
  while( true ) {
    if (pOVar1 == this + 0x18) break;
    piVar3 = (int *)(**(code **)(**(int **)(*(int *)(pOVar1 + 8) + 0x4c) + 0x2c))();
    if (piVar3 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(**(int **)(pOVar1 + 8) + 0x20))
                                (*(int **)(pOVar1 + 8),0x492fe0fe,0xebc881fa);
      piVar5 = (int *)(**(code **)(*piVar3 + 0x20))(piVar3,0x492fe0fe,0xebc881fa);
      if ((piVar4 != (int *)0x0) && (piVar5 != (int *)0x0)) {
        uVar2 = (**(code **)(*piVar4 + 0x10))(piVar4);
        (**(code **)(*piVar5 + 0xc))(piVar5,uVar2);
      }
      uVar2 = (**(code **)(**(int **)(pOVar1 + 8) + 0x38))();
      (**(code **)(*piVar3 + 0x3c))(piVar3,uVar2);
      (**(code **)(*piVar3 + 0x24))(piVar3,0x40000,0);
      (**(code **)(*piVar3 + 0xc))(piVar3);
    }
    pOVar1 = *(ObjectEditor2 **)(pOVar1 + 4);
  }
  return;
}


