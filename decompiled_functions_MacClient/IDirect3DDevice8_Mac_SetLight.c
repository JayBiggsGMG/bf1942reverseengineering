/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::SetLight
 * Entry: 0001990c
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::SetLight(unsigned long, _D3DLIGHT8 const*) */

undefined8 __thiscall
IDirect3DDevice8_Mac::SetLight(IDirect3DDevice8_Mac *this,ulong param_1,_D3DLIGHT8 *param_2)

{
  undefined8 uVar1;
  
  if (param_1 < 0xc0) {
    _BlockMoveData(param_2,"/usr/lib/libSystem.B.dylib" + (int)(this + param_1 * 0x68 + 0x14),0x68);
    if (*(int *)(this + param_1 * 4 + 0x6778) < 0) {
      *(undefined4 *)(this + param_1 * 4 + 0x6778) = 0xfffffc18;
    }
    else {
      MacApplyLightSettings(this,param_1);
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff8876086c;
  }
  return uVar1;
}


