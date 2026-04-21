/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::CreateRenderTarget
 * Entry: 00018940
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::CreateRenderTarget(unsigned int, unsigned int, _D3DFORMAT,
   _D3DMULTISAMPLE_TYPE, int, IDirect3DSurface8**) */

undefined8 IDirect3DDevice8_Mac::CreateRenderTarget(int *param_1)

{
  int iVar1;
  int *in_r9;
  int local_20;
  int *local_1c;
  undefined4 local_18 [6];
  
  iVar1 = (**(code **)(*param_1 + 0x58))();
  if (iVar1 == 0) {
    local_18[0] = 4;
    (**(code **)(*local_1c + 0x14))(local_1c,&_IID_IDirect3DSurface8,&local_20,local_18);
  }
  if (local_20 != 0) {
    local_20 = local_20 + 0x18;
  }
  *in_r9 = local_20;
  return 0;
}


