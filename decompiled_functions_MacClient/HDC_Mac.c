/*
 * Program: Battlefield 1942
 * Function: HDC_Mac::HDC_Mac
 * Entry: 00025c70
 * Naming: semantic
 */


/* HDC_Mac::HDC_Mac(OpaqueGrafPtr*, int) */

void __thiscall HDC_Mac::HDC_Mac(HDC_Mac *this,OpaqueGrafPtr *param_1,int param_2)

{
  *(undefined ***)this = &PTR__HDC_Mac_008f2368;
  *(undefined4 *)(this + 4) = 1;
  SetGrafPtr(this,param_1);
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(int *)(this + 0x38) = param_2;
  return;
}


