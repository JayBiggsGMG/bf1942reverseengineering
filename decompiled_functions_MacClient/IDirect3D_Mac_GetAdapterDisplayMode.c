/*
 * Program: Battlefield 1942
 * Function: IDirect3D_Mac::GetAdapterDisplayMode
 * Entry: 00015bd0
 * Naming: semantic
 */


/* IDirect3D_Mac::GetAdapterDisplayMode(unsigned int, _D3DDISPLAYMODE*) */

undefined8 __thiscall
IDirect3D_Mac::GetAdapterDisplayMode(IDirect3D_Mac *this,uint param_1,_D3DDISPLAYMODE *param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_1 < *(uint *)(this + 0xc)) {
    iVar1 = **(int **)(**(int **)(*(int *)(this + 0x10) + param_1 * 0x24) + 0x16);
    *(int *)param_2 = (int)*(short *)(iVar1 + 0xc) - (int)*(short *)(iVar1 + 8);
    *(int *)(param_2 + 4) = (int)*(short *)(iVar1 + 10) - (int)*(short *)(iVar1 + 6);
    *(undefined4 *)(param_2 + 8) = 0;
    if (*(short *)(iVar1 + 0x20) == 0x20) {
      *(undefined4 *)(param_2 + 0xc) = 0x15;
    }
    else {
      *(undefined4 *)(param_2 + 0xc) = 0x19;
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff8876086c;
  }
  return uVar2;
}


