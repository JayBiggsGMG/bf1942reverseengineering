/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::MouseDevice::setCooperativeMode
 * Entry: 00284058
 * Naming: semantic
 */


/* dice::ref2::io::MouseDevice::setCooperativeMode(dice::ref2::io::InputDeviceMode) */

bool __thiscall dice::ref2::io::MouseDevice::setCooperativeMode(MouseDevice *this,longlong param_2)

{
  undefined8 uVar1;
  int iVar2;
  
  if (param_2 == 0) {
    uVar1 = _GetFocus();
    iVar2 = (**(code **)(**(int **)(this + 0x54) + 0x34))(*(int **)(this + 0x54),uVar1,5);
  }
  else {
    uVar1 = _GetFocus();
    iVar2 = (**(code **)(**(int **)(this + 0x54) + 0x34))(*(int **)(this + 0x54),uVar1,6);
  }
  if (-1 < iVar2) {
    *(int *)(this + 8) = (int)param_2;
  }
  return -1 < iVar2;
}


