/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::GetPixelShaderConstant
 * Entry: 0001d9f4
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::GetPixelShaderConstant(unsigned long, void*, unsigned long) */

undefined8 __thiscall
IDirect3DDevice8_Mac::GetPixelShaderConstant
          (IDirect3DDevice8_Mac *this,ulong param_1,void *param_2,ulong param_3)

{
  _memcpy(param_2,this + param_1 * 0x10 + 0x70e8,param_3 << 4);
  return 0;
}


