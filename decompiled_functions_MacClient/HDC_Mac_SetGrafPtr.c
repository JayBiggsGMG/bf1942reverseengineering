/*
 * Program: Battlefield 1942
 * Function: HDC_Mac::SetGrafPtr
 * Entry: 00025bec
 * Naming: semantic
 */


/* HDC_Mac::SetGrafPtr(OpaqueGrafPtr*) */

void __thiscall HDC_Mac::SetGrafPtr(HDC_Mac *this,OpaqueGrafPtr *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_20 [32];
  
  if (param_1 == (OpaqueGrafPtr *)0x0) {
    uVar1 = GetTheScreenPort();
    *(undefined4 *)(this + 0xc) = uVar1;
  }
  else {
    *(OpaqueGrafPtr **)(this + 0xc) = param_1;
  }
  *(undefined4 *)(this + 0x3c) = 0;
  if (ASL::mUseQuartz != '\0') {
    _GetPortBounds(*(undefined4 *)(this + 0xc),auStack_20);
    _CreateCGContextForPort(*(undefined4 *)(this + 0xc),(longlong)(int)this + 0x3c);
  }
  return;
}


