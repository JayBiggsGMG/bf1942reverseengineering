/*
 * Program: Battlefield 1942
 * Function: IDirect3DCubeTexture8_Mac::GetCubeMapSurface
 * Entry: 00016bb4
 * Naming: semantic
 */


/* IDirect3DCubeTexture8_Mac::GetCubeMapSurface(_D3DCUBEMAP_FACES, unsigned int,
   IDirect3DSurface8**) */

undefined8 __thiscall
IDirect3DCubeTexture8_Mac::GetCubeMapSurface
          (IDirect3DCubeTexture8_Mac *this,int param_2,uint param_3,undefined4 *param_4)

{
  undefined8 uVar1;
  int iVar2;
  int *local_20;
  undefined4 local_1c [7];
  
  *param_4 = 0;
  if (*(int *)(this + 0x44) == -1) {
    uVar1 = 0xffffffff8876086c;
  }
  else if (param_3 < *(uint *)(this + 0x28)) {
    local_1c[0] = 4;
    iVar2 = (**(code **)(*(int *)this + 0x1c))(this,&_IID_IDirect3DSurface8,&local_20,local_1c);
    if (iVar2 == 0) {
      *(undefined4 *)(this + 0x80) = *(undefined4 *)(&DAT_008f1920 + param_2 * 4);
      (**(code **)(*local_20 + 4))();
      if (local_20 != (int *)0x0) {
        local_20 = local_20 + 6;
      }
      *param_4 = local_20;
      uVar1 = 0;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0xffffffff8876086c;
  }
  return uVar1;
}


