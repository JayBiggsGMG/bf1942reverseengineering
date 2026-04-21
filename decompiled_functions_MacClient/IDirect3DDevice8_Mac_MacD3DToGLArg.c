/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::MacD3DToGLArg
 * Entry: 0001fbf4
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::MacD3DToGLArg(unsigned long) */

undefined8 __thiscall IDirect3DDevice8_Mac::MacD3DToGLArg(IDirect3DDevice8_Mac *this,ulong param_1)

{
  undefined8 uVar1;
  
  uVar1 = 0x1702;
  if (param_1 == 2) {
    uVar1 = 0x1702;
  }
  else if ((int)param_1 < 2) {
    if (param_1 == 0) {
      uVar1 = 0x8577;
    }
    else if (-1 < (int)param_1) {
      uVar1 = 0x8578;
    }
  }
  else if (param_1 == 4) {
    uVar1 = 0x8577;
  }
  else if ((int)param_1 < 4) {
    uVar1 = 0x8576;
  }
  return uVar1;
}


