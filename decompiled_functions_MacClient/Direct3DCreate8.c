/*
 * Program: Battlefield 1942
 * Function: _Direct3DCreate8
 * Entry: 0002070c
 * Naming: semantic
 */


IDirect3D_Mac * _Direct3DCreate8(int param_1)

{
  IDirect3D_Mac *this;
  
  if (param_1 == 0xdc) {
    this = operator_new(0x14);
    if (this != (IDirect3D_Mac *)0x0) {
      IDirect3D_Mac::IDirect3D_Mac(this);
      this = this + 8;
    }
    (**(code **)(*(int *)this + 4))(this);
  }
  else {
    this = (IDirect3D_Mac *)0x0;
  }
  return this;
}


