/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::GetTransform
 * Entry: 000195e0
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::GetTransform(_D3DTRANSFORMSTATETYPE, _D3DMATRIX*) */

undefined8 __thiscall
IDirect3DDevice8_Mac::GetTransform(longlong param_1,int param_2,undefined8 param_3)

{
  if (param_2 == 3) {
    _BlockMoveData(param_1 + 0xeb8,param_3,0x40);
  }
  else if (param_2 < 3) {
    if (1 < param_2) {
      _BlockMoveData(param_1 + 0xe78,param_3,0x40);
    }
  }
  else if (param_2 == 0x100) {
    _BlockMoveData(param_1 + 0xef8,param_3,0x40);
  }
  return 0;
}


