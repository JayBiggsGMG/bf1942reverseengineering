/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditor::getActiveObject
 * Entry: 008390e0
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00839120) */
/* dice::ref2::tool::ObjectEditor::getActiveObject() */

undefined8 dice::ref2::tool::ObjectEditor::getActiveObject(void)

{
  int *piVar2;
  undefined8 uVar1;
  
  piVar2 = (int *)(**(code **)(*world::objectManager + 0x58))();
  if (piVar2 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
  }
  return uVar1;
}


