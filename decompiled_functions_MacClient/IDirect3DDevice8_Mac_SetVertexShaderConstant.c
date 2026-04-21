/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::SetVertexShaderConstant
 * Entry: 0001d4d8
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::SetVertexShaderConstant(unsigned long, void const*, unsigned long) */

undefined8 __thiscall
IDirect3DDevice8_Mac::SetVertexShaderConstant
          (IDirect3DDevice8_Mac *this,ulong param_1,void *param_2,ulong param_3)

{
  ulonglong uVar1;
  
  _memcpy(this + param_1 * 0x10 + 0x6ae8,param_2,param_3 << 4);
  for (uVar1 = 0; (uVar1 & 0xffffffff) < (ulonglong)param_3; uVar1 = uVar1 + 1) {
    _glProgramEnvParameter4fvARB
              (0x8620,(longlong)(int)param_1 + uVar1,
               (longlong)(int)this + ((longlong)(int)param_1 + uVar1 & 0xfffffff) * 0x10 + 0x6ae8);
  }
  return 0;
}


