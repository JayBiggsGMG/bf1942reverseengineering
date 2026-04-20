/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::BeginStateBlock
 * Entry: 0001a930
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::BeginStateBlock() */

undefined8 __thiscall IDirect3DDevice8_Mac::BeginStateBlock(IDirect3DDevice8_Mac *this)

{
  undefined8 uVar1;
  
  if (this[0xe49] == (IDirect3DDevice8_Mac)0x0) {
    uVar1 = StateBlock_StartRecording();
    if ((int)uVar1 == 0) {
      this[0xe49] = (IDirect3DDevice8_Mac)0x1;
    }
  }
  else {
    uVar1 = 0xffffffff8876086c;
  }
  return uVar1;
}


