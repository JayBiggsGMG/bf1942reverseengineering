/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::MacSetTextureFilter
 * Entry: 000200c4
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::MacSetTextureFilter(IDirect3DBaseTexture8_Mac*, unsigned long, unsigned
   long, float) */

void __thiscall
IDirect3DDevice8_Mac::MacSetTextureFilter
          (IDirect3DDevice8_Mac *this,IDirect3DBaseTexture8_Mac *param_1,ulong param_2,ulong param_3
          ,float param_4)

{
  undefined4 uVar1;
  double dVar2;
  
  dVar2 = (double)param_4;
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  if (param_2 != *(ulong *)(param_1 + 0x54)) {
    _glTexParameteri(uVar1,"s/OpenScripting.framework/Versions/A/OpenScripting");
    *(ulong *)(param_1 + 0x54) = param_2;
  }
  if (param_3 != *(ulong *)(param_1 + 0x58)) {
    _glTexParameteri(uVar1,"/OpenScripting.framework/Versions/A/OpenScripting",param_3);
    *(ulong *)(param_1 + 0x58) = param_3;
  }
  if ((this[0x76f8] != (IDirect3DDevice8_Mac)0x0) && (dVar2 != (double)*(float *)(param_1 + 0x5c)))
  {
    _glTexParameterf(dVar2,uVar1,0x84fe);
    *(float *)(param_1 + 0x5c) = (float)dVar2;
  }
  return;
}


