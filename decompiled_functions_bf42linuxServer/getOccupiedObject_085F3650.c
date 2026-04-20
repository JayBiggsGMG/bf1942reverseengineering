// Original: getOccupiedObject
// Cleaned: getOccupiedObject
// Address: 0x085F3650


/* dice::bf::ai::IPIUnit::getOccupiedObject(int) */

undefined4 __thiscall dice::bf::ai::IPIUnit::getOccupiedObject(IPIUnit *this,int param_1)

{
  AIObjectUnit *this_00;
  int *piVar1;
  undefined4 uVar2;
  
  this_00 = (AIObjectUnit *)
            (**(code **)(**(int **)(*(int *)(this + 4) + 0x20) + 0x98))
                      (*(int **)(*(int *)(this + 4) + 0x20),3);
  piVar1 = (int *)AIObjectUnit::getOccupiedObject(this_00);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x58))(piVar1,param_1,piVar1,piVar1);
  }
  return uVar2;
}

