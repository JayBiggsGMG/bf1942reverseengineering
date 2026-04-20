/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::SetPixelShaderConstant
 * Entry: 0001d958
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::SetPixelShaderConstant(unsigned long, void const*, unsigned long) */

undefined8 __thiscall
IDirect3DDevice8_Mac::SetPixelShaderConstant
          (IDirect3DDevice8_Mac *this,ulong param_1,void *param_2,ulong param_3)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  lVar3 = (longlong)(int)param_2;
  for (uVar2 = 0; (uVar2 & 0xffffffff) < (ulonglong)param_3; uVar2 = uVar2 + 1) {
    iVar1 = _memcmp(this + (int)(((longlong)(int)param_1 + uVar2 & 0xffffffff) << 4) + 0x70e8,
                    (void *)lVar3,0x10);
    if (iVar1 != 0) {
      _memcpy(this + (int)(((longlong)(int)param_1 + uVar2 & 0xffffffff) << 4) + 0x70e8,
              (void *)lVar3,0x10);
      _glProgramEnvParameter4fvARB(0x8804,(longlong)(int)param_1 + uVar2,lVar3);
    }
    lVar3 = lVar3 + 0x10;
  }
  return 0;
}


