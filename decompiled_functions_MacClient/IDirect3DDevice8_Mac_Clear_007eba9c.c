/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::Clear
 * Entry: 007eba9c
 * Naming: semantic
 */


/* non-virtual thunk to IDirect3DDevice8_Mac::Clear(unsigned long, _D3DRECT const*, unsigned long,
   unsigned long, float, unsigned long) */

void __thiscall
IDirect3DDevice8_Mac::Clear
          (IDirect3DDevice8_Mac *this,ulong param_1,_D3DRECT *param_2,ulong param_3,ulong param_4,
          float param_5,ulong param_6)

{
  Clear((ulong)(this + -8),(_D3DRECT *)param_1,(ulong)param_2,param_3,param_5,param_4);
  return;
}


