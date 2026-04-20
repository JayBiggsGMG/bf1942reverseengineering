/*
 * Program: Battlefield 1942
 * Function: IDirect3D_Mac::GetAdapterModeCount
 * Entry: 00015a90
 * Naming: semantic
 */


/* IDirect3D_Mac::GetAdapterModeCount(unsigned int) */

ulonglong __thiscall IDirect3D_Mac::GetAdapterModeCount(IDirect3D_Mac *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  
  if (*(uint *)(this + 0xc) <= param_1) {
    return 0xffffffff8876086c;
  }
  iVar2 = param_1 * 0x24;
  uVar1 = *(uint *)(*(int *)(this + 0x10) + iVar2 + 0xc);
  while( true ) {
    if (uVar1 != 0) {
      return (ulonglong)uVar1;
    }
    if (param_1 == 0) break;
    iVar2 = iVar2 + -0x24;
    uVar1 = *(uint *)(*(int *)(this + 0x10) + iVar2 + 0xc);
    param_1 = param_1 - 1;
  }
  return 0xffffffff8876086c;
}


