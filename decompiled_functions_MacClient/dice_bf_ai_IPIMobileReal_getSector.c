/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIMobileReal::getSector
 * Entry: 0066a9bc
 * Naming: semantic
 */


/* dice::bf::ai::IPIMobileReal::getSector() const */

undefined8 __thiscall dice::bf::ai::IPIMobileReal::getSector(IPIMobileReal *this)

{
  AIObjectMobile *this_00;
  int *piVar2;
  undefined8 uVar1;
  
  this_00 = (AIObjectMobile *)
            (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(this + 4) + 0x20),2);
  piVar2 = (int *)AIObjectMobile::getSector(this_00);
  if (piVar2 == (int *)0x0) {
    uVar1 = 0xffffffffffffffff;
  }
  else {
    uVar1 = (**(code **)(**(int **)(this + 4) + 0x30))();
    uVar1 = (**(code **)(*piVar2 + 0x58))(piVar2,uVar1);
  }
  return uVar1;
}


