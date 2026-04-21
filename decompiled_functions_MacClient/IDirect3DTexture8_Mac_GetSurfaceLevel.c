/*
 * Program: Battlefield 1942
 * Function: IDirect3DTexture8_Mac::GetSurfaceLevel
 * Entry: 000218e8
 * Naming: semantic
 */


/* IDirect3DTexture8_Mac::GetSurfaceLevel(unsigned int, IDirect3DSurface8**) */

undefined8 __thiscall
IDirect3DTexture8_Mac::GetSurfaceLevel
          (IDirect3DTexture8_Mac *this,uint param_1,IDirect3DSurface8 **param_2)

{
  undefined8 uVar1;
  int iVar2;
  IDirect3DSurface8_Mac *this_00;
  IDirect3DSurface8 *local_20;
  undefined4 local_1c [7];
  
  if (*(int *)(this + 0x44) == -1) {
    uVar1 = 0xffffffff8876086c;
  }
  else if (param_1 < *(uint *)(this + 0x28)) {
    local_1c[0] = 4;
    iVar2 = (**(code **)(*(int *)this + 0x1c))(this,&_IID_IDirect3DSurface8,&local_20,local_1c);
    if (iVar2 == 0) {
      (**(code **)(*(int *)local_20 + 4))();
      if (local_20 != (IDirect3DSurface8 *)0x0) {
        local_20 = local_20 + 0x18;
      }
      *param_2 = local_20;
      uVar1 = 0;
    }
    else {
      this_00 = operator_new(0x44);
      if (this_00 != (IDirect3DSurface8_Mac *)0x0) {
        IDirect3DSurface8_Mac::IDirect3DSurface8_Mac(this_00);
      }
      (**(code **)(*(int *)this_00 + 4))(this_00);
      IDirect3DSurface8_Mac::Create
                (this_00,0,3,*(undefined4 *)(this + 0x2c),this,*(undefined4 *)(this + 0x30),0,0);
      if (this_00 != (IDirect3DSurface8_Mac *)0x0) {
        this_00 = this_00 + 0x18;
      }
      *param_2 = (IDirect3DSurface8 *)this_00;
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0xffffffff8876086c;
  }
  return uVar1;
}


