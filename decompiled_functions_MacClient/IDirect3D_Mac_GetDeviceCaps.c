/*
 * Program: Battlefield 1942
 * Function: IDirect3D_Mac::GetDeviceCaps
 * Entry: 00015ffc
 * Naming: semantic
 */


/* IDirect3D_Mac::GetDeviceCaps(unsigned int, _D3DDEVTYPE, _D3DCAPS8*) */

undefined8 __thiscall
IDirect3D_Mac::GetDeviceCaps(IDirect3D_Mac *this,uint param_1,int param_3,void *param_4)

{
  int *piVar1;
  undefined8 uVar2;
  
  if (param_1 < *(uint *)(this + 0xc)) {
    if (param_4 == (void *)0x0) {
      uVar2 = 0xffffffff8876086c;
    }
    else if (param_3 == 2) {
      uVar2 = 0xffffffff8876086a;
    }
    else {
      piVar1 = *(int **)(*(int *)(this + 0x10) + param_1 * 0x24 + 0x20);
      if (piVar1 == (int *)0x0) {
        uVar2 = 0xffffffff8876086a;
      }
      else if (param_3 == *piVar1) {
        _memcpy(param_4,piVar1,0xd4);
        uVar2 = 0;
      }
      else {
        uVar2 = 0xffffffff8876086a;
      }
    }
  }
  else {
    uVar2 = 0xffffffff8876086c;
  }
  return uVar2;
}


