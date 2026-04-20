/*
 * Program: Battlefield 1942
 * Function: IDirectSound_Mac::GetCaps
 * Entry: 00012b6c
 * Naming: semantic
 */


/* IDirectSound_Mac::GetCaps(_DSCAPS*) */

undefined8 __thiscall IDirectSound_Mac::GetCaps(IDirectSound_Mac *this,_DSCAPS *param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 4) = 0xf7f;
  *(undefined4 *)(param_1 + 8) = 8000;
  *(undefined4 *)(param_1 + 0xc) = 48000;
  *(undefined4 *)(param_1 + 0x10) = 1;
  *(undefined4 *)(param_1 + 0x14) = 0x20;
  *(undefined4 *)(param_1 + 0x18) = 0x20;
  *(undefined4 *)(param_1 + 0x1c) = 0x20;
  uVar1 = MacGetNumFreeSndChannels();
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  return 0;
}


