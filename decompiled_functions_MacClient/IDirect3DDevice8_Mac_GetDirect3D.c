/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::GetDirect3D
 * Entry: 00017abc
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::GetDirect3D(IDirect3D8**) */

undefined8 __thiscall
IDirect3DDevice8_Mac::GetDirect3D(IDirect3DDevice8_Mac *this,IDirect3D8 **param_1)

{
  IDirect3D8 *pIVar1;
  
  (**(code **)(**(int **)(this + 0xc) + 4))();
  pIVar1 = *(IDirect3D8 **)(this + 0xc);
  if (pIVar1 != (IDirect3D8 *)0x0) {
    pIVar1 = pIVar1 + 8;
  }
  *param_1 = pIVar1;
  return 0;
}


