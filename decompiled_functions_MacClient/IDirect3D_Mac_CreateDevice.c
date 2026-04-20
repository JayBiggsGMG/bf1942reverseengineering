/*
 * Program: Battlefield 1942
 * Function: IDirect3D_Mac::CreateDevice
 * Entry: 000160ac
 * Naming: semantic
 */


/* IDirect3D_Mac::CreateDevice(unsigned int, _D3DDEVTYPE, HWND__*, unsigned long,
   _D3DPRESENT_PARAMETERS_*, IDirect3DDevice8**) */

longlong __thiscall
IDirect3D_Mac::CreateDevice
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong param_4,
          undefined8 param_5,ulonglong param_6,int *param_7)

{
  longlong lVar1;
  IDirect3DDevice8_Mac *this;
  
  if (param_4 == 0) {
    lVar1 = -0x7789f794;
  }
  else if ((param_6 & 0xffffffff) == 0) {
    lVar1 = -0x7789f794;
  }
  else if (param_7 == (int *)0x0) {
    lVar1 = -0x7789f794;
  }
  else {
    this = operator_new(0x770c);
    if (this != (IDirect3DDevice8_Mac *)0x0) {
      IDirect3DDevice8_Mac::IDirect3DDevice8_Mac(this);
    }
    (**(code **)(*(int *)this + 4))(this);
    lVar1 = IDirect3DDevice8_Mac::Create(this,param_1,param_2,param_3,param_4,param_5,param_6);
    if (lVar1 == 0) {
      if (this != (IDirect3DDevice8_Mac *)0x0) {
        this = this + 8;
      }
      *param_7 = (int)this;
    }
    else if (this != (IDirect3DDevice8_Mac *)0x0) {
      (**(code **)(*(int *)this + 0x10))(this);
    }
  }
  return lVar1;
}


