/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::CreatePixelShader
 * Entry: 0001d7b8
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::CreatePixelShader(unsigned long const*, unsigned long*) */

undefined8 __thiscall
IDirect3DDevice8_Mac::CreatePixelShader(IDirect3DDevice8_Mac *this,ulong *param_1,ulong *param_2)

{
  undefined4 *puVar2;
  size_t sVar3;
  undefined8 uVar1;
  uint local_220 [2];
  char acStack_218 [536];
  
  if (param_1 != (ulong *)0x0) {
    puVar2 = operator_new(4);
    _glGenProgramsARB(1,puVar2);
    _glBindProgramARB(0x8804,*puVar2);
    sVar3 = _strlen((char *)param_1);
    _glProgramStringARB(0x8804,0x8875,sVar3,param_1);
    _glGetIntegerv(0x864b,local_220);
    if (local_220[0] == 0xffffffff) {
      *param_2 = (ulong)puVar2;
    }
    else {
      uVar1 = _glGetString(0x8874);
      _snprintf(acStack_218,0x1ff,"Error creating pixel shader \'%s\' at position %d\n",uVar1,
                (ulonglong)local_220[0]);
      operator_delete(puVar2);
    }
  }
  return 0;
}


