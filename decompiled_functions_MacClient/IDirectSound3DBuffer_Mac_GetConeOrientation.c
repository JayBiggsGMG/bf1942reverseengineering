/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DBuffer_Mac::GetConeOrientation
 * Entry: 00010df4
 * Naming: semantic
 */


/* IDirectSound3DBuffer_Mac::GetConeOrientation(_D3DVECTOR*) */

undefined8 __thiscall
IDirectSound3DBuffer_Mac::GetConeOrientation(IDirectSound3DBuffer_Mac *this,_D3DVECTOR *param_1)

{
  if (param_1 == (_D3DVECTOR *)0x0) {
    return 0xffffffff80070057;
  }
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0x2c);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0x30);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 0x34);
  return 0;
}


