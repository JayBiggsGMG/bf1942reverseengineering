/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::CreateVolumeTexture
 * Entry: 00018590
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::CreateVolumeTexture(unsigned int, unsigned int, unsigned int, unsigned int,
   unsigned long, _D3DFORMAT, _D3DPOOL, IDirect3DVolumeTexture8**) */

longlong IDirect3DDevice8_Mac::CreateVolumeTexture
                   (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  IDirect3DVolumeTexture8_Mac *this;
  longlong lVar1;
  int *in_stack_00000038;
  
  this = operator_new(0x68);
  if (this != (IDirect3DVolumeTexture8_Mac *)0x0) {
    IDirect3DVolumeTexture8_Mac::IDirect3DVolumeTexture8_Mac(this);
  }
  (**(code **)(*(int *)this + 4))(this);
  lVar1 = IDirect3DVolumeTexture8_Mac::Create
                    (this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  if (lVar1 == 0) {
    if (this != (IDirect3DVolumeTexture8_Mac *)0x0) {
      this = this + 0x60;
    }
    *in_stack_00000038 = (int)this;
    lVar1 = 0;
  }
  else {
    (**(code **)(*(int *)this + 8))(this);
  }
  return lVar1;
}


