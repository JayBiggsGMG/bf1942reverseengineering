/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DListener_Mac::GetVelocity
 * Entry: 00011c8c
 * Naming: semantic
 */


/* IDirectSound3DListener_Mac::GetVelocity(_D3DVECTOR*) */

undefined8 __thiscall
IDirectSound3DListener_Mac::GetVelocity(IDirectSound3DListener_Mac *this,_D3DVECTOR *param_1)

{
  if (param_1 == (_D3DVECTOR *)0x0) {
    return 0xffffffff80070057;
  }
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0x18);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0x1c);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 0x20);
  return 0;
}


