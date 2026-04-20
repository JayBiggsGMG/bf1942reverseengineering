/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::GetTextureStageState
 * Entry: 0001afe8
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::GetTextureStageState(unsigned long, _D3DTEXTURESTAGESTATETYPE, unsigned
   long*) */

undefined8 __thiscall
IDirect3DDevice8_Mac::GetTextureStageState
          (IDirect3DDevice8_Mac *this,uint param_1,int param_3,undefined4 *param_4)

{
  if (*(uint *)(this + 0xd24) <= param_1) {
    return 0xffffffff8876086c;
  }
  *param_4 = *(undefined4 *)(this + param_3 * 4 + param_1 * 0x74 + 0xfc);
  return 0;
}


