/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DBuffer_Mac::GetAllParameters
 * Entry: 00010d00
 * Naming: semantic
 */


/* IDirectSound3DBuffer_Mac::GetAllParameters(_DS3DBUFFER*) */

undefined8 __thiscall
IDirectSound3DBuffer_Mac::GetAllParameters(IDirectSound3DBuffer_Mac *this,_DS3DBUFFER *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (_DS3DBUFFER *)0x0) {
    return 0xffffffff80070057;
  }
  if (*(int *)param_1 != 0x40) {
    return 0xffffffff80070057;
  }
  *(undefined4 *)param_1 = *(undefined4 *)(this + 8);
  uVar1 = *(undefined4 *)(this + 0x10);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(param_1 + 8) = uVar1;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(this + 0x14);
  uVar1 = *(undefined4 *)(this + 0x1c);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(this + 0x18);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(this + 0x20);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(this + 0x24);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(this + 0x28);
  uVar1 = *(undefined4 *)(this + 0x30);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(this + 0x2c);
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(this + 0x34);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(this + 0x38);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(this + 0x3c);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(this + 0x40);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(this + 0x44);
  return 0;
}


