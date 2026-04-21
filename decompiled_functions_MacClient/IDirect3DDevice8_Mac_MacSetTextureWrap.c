/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::MacSetTextureWrap
 * Entry: 00020174
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::MacSetTextureWrap(IDirect3DBaseTexture8_Mac*, unsigned long, unsigned long,
   unsigned long) */

IDirect3DDevice8_Mac * __thiscall
IDirect3DDevice8_Mac::MacSetTextureWrap
          (IDirect3DDevice8_Mac *this,IDirect3DBaseTexture8_Mac *param_1,ulong param_2,ulong param_3
          ,ulong param_4)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  if ((param_2 != 0) && (param_2 != *(ulong *)(param_1 + 0x48))) {
    this = (IDirect3DDevice8_Mac *)
           _glTexParameteri(uVar1,"OpenScripting.framework/Versions/A/OpenScripting");
    *(ulong *)(param_1 + 0x48) = param_2;
  }
  if ((param_3 != 0) && (param_3 != *(ulong *)(param_1 + 0x4c))) {
    this = (IDirect3DDevice8_Mac *)
           _glTexParameteri(uVar1,"penScripting.framework/Versions/A/OpenScripting",param_3);
    *(ulong *)(param_1 + 0x4c) = param_3;
  }
  if ((param_4 != 0) && (param_4 != *(ulong *)(param_1 + 0x50))) {
    this = (IDirect3DDevice8_Mac *)_glTexParameteri(uVar1,0x8072,param_4);
    *(ulong *)(param_1 + 0x50) = param_4;
  }
  return this;
}


