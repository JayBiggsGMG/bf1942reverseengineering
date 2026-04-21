/*
 * Program: Battlefield 1942
 * Function: IDirect3DCubeTexture8_Mac::GetLevelDesc
 * Entry: 00016b40
 * Naming: semantic
 */


/* IDirect3DCubeTexture8_Mac::GetLevelDesc(unsigned int, _D3DSURFACE_DESC*) */

undefined8 __thiscall
IDirect3DCubeTexture8_Mac::GetLevelDesc
          (IDirect3DCubeTexture8_Mac *this,uint param_1,_D3DSURFACE_DESC *param_2)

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
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(this + 0x7c);
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(this + 0x7c);
  return 0;
}


