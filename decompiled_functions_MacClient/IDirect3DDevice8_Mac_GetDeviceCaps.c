/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::GetDeviceCaps
 * Entry: 00017b1c
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::GetDeviceCaps(_D3DCAPS8*) */

void __thiscall IDirect3DDevice8_Mac::GetDeviceCaps(IDirect3DDevice8_Mac *this,_D3DCAPS8 *param_1)

{
  (**(code **)(**(int **)(this + 0xc) + 0x3c))
            (*(int **)(this + 0xc),*(undefined4 *)(this + 0x10),*(undefined4 *)(this + 0x14),param_1
            );
  return;
}


