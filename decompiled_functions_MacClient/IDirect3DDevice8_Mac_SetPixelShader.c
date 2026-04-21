/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::SetPixelShader
 * Entry: 0001d8b8
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::SetPixelShader(unsigned long) */

undefined8 __thiscall IDirect3DDevice8_Mac::SetPixelShader(IDirect3DDevice8_Mac *this,ulong param_1)

{
  if (param_1 == 0) {
    _glDisable(0x8804);
    *(undefined4 *)(this + 0x6ae4) = 0;
  }
  else {
    _glEnable(0x8804);
    if ((*(int **)(this + 0x6ae4) == (int *)0x0) || (*(int *)param_1 != **(int **)(this + 0x6ae4)))
    {
      _glBindProgramARB(0x8804,*(undefined4 *)param_1);
    }
    *(ulong *)(this + 0x6ae4) = param_1;
  }
  return 0;
}


