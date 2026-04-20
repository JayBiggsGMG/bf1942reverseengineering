// Original: getControls
// Cleaned: getControls
// Address: 0x0855DCB0


/* dice::bf::ai::BAPFlowCIf::getControls() */

ulonglong __thiscall dice::bf::ai::BAPFlowCIf::getControls(BAPFlowCIf *this)

{
  int *piVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  piVar1 = *(int **)(this + 0x18);
  if (piVar1 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  piVar1 = *(int **)(this + 0x1c);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))(piVar1);
    uVar3 = uVar2 | uVar3;
  }
  return uVar3;
}

