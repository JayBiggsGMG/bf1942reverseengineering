/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::KeyboardDevice::setCooperativeMode
 * Entry: 002834b4
 * Naming: semantic
 */


/* dice::ref2::io::KeyboardDevice::setCooperativeMode(dice::ref2::io::InputDeviceMode) */

bool __thiscall
dice::ref2::io::KeyboardDevice::setCooperativeMode(KeyboardDevice *this,longlong param_2)

{
  undefined8 uVar1;
  int iVar2;
  
  if (param_2 == 0) {
    uVar1 = _GetFocus();
    iVar2 = (**(code **)(**(int **)(this + 0x20c) + 0x34))(*(int **)(this + 0x20c),uVar1,0x15);
  }
  else {
    uVar1 = _GetFocus();
    iVar2 = (**(code **)(**(int **)(this + 0x20c) + 0x34))(*(int **)(this + 0x20c),uVar1,0x16);
  }
  if (-1 < iVar2) {
    *(int *)(this + 8) = (int)param_2;
  }
  return -1 < iVar2;
}


