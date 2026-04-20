/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::GetLight
 * Entry: 0001999c
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::GetLight(unsigned long, _D3DLIGHT8*) */

undefined8 __thiscall
IDirect3DDevice8_Mac::GetLight(IDirect3DDevice8_Mac *this,ulong param_1,_D3DLIGHT8 *param_2)

{
  undefined8 uVar1;
  
  if (param_1 < 0xc0) {
    if (*(int *)(this + param_1 * 0x68 + 0x1978) == 0) {
      uVar1 = 0xffffffff8876086c;
    }
    else {
      _BlockMoveData(this + param_1 * 0x68 + 0x1978,param_2,0x68);
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0xffffffff8876086c;
  }
  return uVar1;
}


