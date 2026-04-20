/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::IPIUnit::getOccupiedObject
 * Entry: 0066bc7c
 * Naming: semantic
 */


/* dice::bf::ai::IPIUnit::getOccupiedObject(int) */

undefined8 __thiscall dice::bf::ai::IPIUnit::getOccupiedObject(IPIUnit *this,int param_1)

{
  AIObjectUnit *this_00;
  int *piVar2;
  undefined8 uVar1;
  
  this_00 = (AIObjectUnit *)
            (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(this + 4) + 0x20),3);
  piVar2 = (int *)AIObjectUnit::getOccupiedObject(this_00);
  if (piVar2 == (int *)0x0) {
    uVar1 = 0xffffffffffffffff;
  }
  else {
    uVar1 = (**(code **)(*piVar2 + 0x58))(piVar2,param_1);
  }
  return uVar1;
}


