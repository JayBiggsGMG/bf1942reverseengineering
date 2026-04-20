/*
 * Program: Battlefield 1942
 * Function: IDirect3D_Mac::EnumAdapterModes
 * Entry: 00015aec
 * Naming: semantic
 */


/* IDirect3D_Mac::EnumAdapterModes(unsigned int, unsigned int, _D3DDISPLAYMODE*) */

undefined8 __thiscall
IDirect3D_Mac::EnumAdapterModes
          (IDirect3D_Mac *this,uint param_1,uint param_2,_D3DDISPLAYMODE *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(uint *)(this + 0xc) <= param_1) {
    return 0xffffffff8876086c;
  }
  if (param_3 == (_D3DDISPLAYMODE *)0x0) {
    return 0xffffffff8876086c;
  }
  iVar2 = *(int *)(this + 0x10);
  iVar3 = param_1 * 0x24;
  iVar1 = *(int *)(iVar2 + 0xc + iVar3);
  while (iVar1 == 0) {
    if (param_1 == 0) {
      return 0xffffffff8876086c;
    }
    iVar3 = iVar3 + -0x24;
    param_1 = param_1 - 1;
    iVar1 = *(int *)(iVar2 + iVar3 + 0xc);
  }
  if (*(uint *)(iVar2 + 0xc + param_1 * 0x24) <= param_2) {
    return 0xffffffff8876086c;
  }
  iVar2 = *(int *)(iVar2 + param_1 * 0x24 + 0x10) + param_2 * 0x14;
  *(undefined4 *)param_3 = *(undefined4 *)(iVar2 + 4);
  *(undefined4 *)(param_3 + 4) = *(undefined4 *)(iVar2 + 8);
  *(int *)(param_3 + 8) = *(int *)(iVar2 + 0xc) >> 0x10;
  if ((*(uint *)(iVar2 + 0x10) & 1) != 0) {
    *(undefined4 *)(param_3 + 0xc) = 0x19;
  }
  if ((*(uint *)(iVar2 + 0x10) & 2) != 0) {
    *(undefined4 *)(param_3 + 0xc) = 0x15;
  }
  return 0;
}


