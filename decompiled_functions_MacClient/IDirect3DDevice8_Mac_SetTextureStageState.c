/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::SetTextureStageState
 * Entry: 0001b020
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::SetTextureStageState(unsigned long, _D3DTEXTURESTAGESTATETYPE, unsigned
   long) */

undefined8 __thiscall
IDirect3DDevice8_Mac::SetTextureStageState
          (IDirect3DDevice8_Mac *this,ulonglong param_2,int param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  if ((param_2 & 0xffffffff) < (ulonglong)*(uint *)(this + 0xd24)) {
    if (this[0xe49] == (IDirect3DDevice8_Mac)0x0) {
      if (param_3 < 0x1d) {
        *(int *)(this + param_3 * 4 + (ulong)param_2 * 0x74 + 0xfc) = (int)param_4;
      }
      if ((param_3 == 0xb) || (param_3 == 0x18)) {
        HandleTextureTransform(this,(ulong)param_2);
      }
      uVar1 = 0;
    }
    else {
      StateBlock_RecordSetTextureStageState(param_2,param_3,param_4);
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0xffffffff8876086c;
  }
  return uVar1;
}


