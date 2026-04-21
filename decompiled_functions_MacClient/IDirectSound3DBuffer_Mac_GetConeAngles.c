/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DBuffer_Mac::GetConeAngles
 * Entry: 00010db4
 * Naming: semantic
 */


/* IDirectSound3DBuffer_Mac::GetConeAngles(unsigned long*, unsigned long*) */

undefined8 __thiscall
IDirectSound3DBuffer_Mac::GetConeAngles
          (IDirectSound3DBuffer_Mac *this,ulong *param_1,ulong *param_2)

{
  if (param_1 == (ulong *)0x0) {
    return 0xffffffff80070057;
  }
  if (param_2 == (ulong *)0x0) {
    return 0xffffffff80070057;
  }
  *param_1 = *(ulong *)(this + 0x24);
  *param_2 = *(ulong *)(this + 0x28);
  return 0;
}


