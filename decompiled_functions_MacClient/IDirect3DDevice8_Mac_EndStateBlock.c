/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::EndStateBlock
 * Entry: 0001a984
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::EndStateBlock(unsigned long*) */

undefined8 __thiscall IDirect3DDevice8_Mac::EndStateBlock(IDirect3DDevice8_Mac *this,ulong *param_1)

{
  ulong uVar1;
  
  if (this[0xe49] != (IDirect3DDevice8_Mac)0x0) {
    this[0xe49] = (IDirect3DDevice8_Mac)0x0;
    uVar1 = StateBlock_StopRecording();
    if (uVar1 != 0) {
      *param_1 = uVar1;
      return 0;
    }
  }
  return 0xffffffff8876086c;
}


