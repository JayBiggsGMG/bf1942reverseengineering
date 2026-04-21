/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DBuffer_Mac::GetVelocity
 * Entry: 00010eec
 * Naming: semantic
 */


/* IDirectSound3DBuffer_Mac::GetVelocity(_D3DVECTOR*) */

undefined8 __thiscall
IDirectSound3DBuffer_Mac::GetVelocity(IDirectSound3DBuffer_Mac *this,_D3DVECTOR *param_1)

{
  if (param_1 == (_D3DVECTOR *)0x0) {
    return 0xffffffff80070057;
  }
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0x18);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0x1c);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 0x20);
  return 0;
}


