/*
 * Program: Battlefield 1942
 * Function: IDirect3DTexture8_Mac::GetLevelDesc
 * Entry: 00021860
 * Naming: semantic
 */


/* IDirect3DTexture8_Mac::GetLevelDesc(unsigned int, _D3DSURFACE_DESC*) */

undefined8 __thiscall
IDirect3DTexture8_Mac::GetLevelDesc
          (IDirect3DTexture8_Mac *this,uint param_1,_D3DSURFACE_DESC *param_2)

{
  if (*(int *)(this + 0x44) == -1) {
    return 0xffffffff8876086c;
  }
  if (*(uint *)(this + 0x28) <= param_1) {
    return 0xffffffff8876086c;
  }
  *(undefined4 *)param_2 = *(undefined4 *)(this + 0x30);
  *(undefined4 *)(param_2 + 4) = 3;
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(this + 0x2c);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(this + 0x34);
  *(int *)(param_2 + 0x10) = *(int *)(this + 0x20) * *(int *)(this + 0x24) * 4;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(this + 0x20);
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(this + 0x24);
  return 0;
}


