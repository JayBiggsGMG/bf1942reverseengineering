/*
 * Program: Battlefield 1942
 * Function: IDirect3DDevice8_Mac::DeleteStateBlock
 * Entry: 0001adf4
 * Naming: semantic
 */


/* IDirect3DDevice8_Mac::DeleteStateBlock(unsigned long) */

undefined8 __thiscall
IDirect3DDevice8_Mac::DeleteStateBlock(IDirect3DDevice8_Mac *this,ulong param_1)

{
  StateBlock_DeleteBlock(param_1);
  return 0;
}


