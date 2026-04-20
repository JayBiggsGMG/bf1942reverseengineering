/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::GetAvailableTextureMem
 * Entry: 00017a84
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::GetAvailableTextureMem() */

undefined4 __thiscall IDirect3DDevice8_Mac::GetAvailableTextureMem(IDirect3DDevice8_Mac *this)

{
  int iVar1;
  
  iVar1 = IDirect3D_Mac::GetMacAdapter(*(IDirect3D_Mac **)(this + 0xc),*(uint *)(this + 0x10));
  return *(undefined4 *)(iVar1 + 0x1c);
}


