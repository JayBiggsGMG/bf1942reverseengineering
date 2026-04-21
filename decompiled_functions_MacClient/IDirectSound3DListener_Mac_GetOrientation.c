/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DListener_Mac::GetOrientation
 * Entry: 00011bd4
 * Naming: semantic
 */


/* IDirectSound3DListener_Mac::GetOrientation(_D3DVECTOR*, _D3DVECTOR*) */

undefined8 __thiscall
IDirectSound3DListener_Mac::GetOrientation
          (IDirectSound3DListener_Mac *this,_D3DVECTOR *param_1,_D3DVECTOR *param_2)

{
  if (param_1 == (_D3DVECTOR *)0x0) {
    return 0xffffffff80070057;
  }
  if (param_2 == (_D3DVECTOR *)0x0) {
    return 0xffffffff80070057;
  }
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0x24);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0x28);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 0x2c);
  *(undefined4 *)param_2 = *(undefined4 *)(this + 0x30);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(this + 0x34);
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(this + 0x38);
  return 0;
}


