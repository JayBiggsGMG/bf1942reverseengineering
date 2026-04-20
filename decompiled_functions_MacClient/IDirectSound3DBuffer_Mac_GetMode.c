/*
 * Program: Battlefield 1942
 * Function: IDirectSound3DBuffer_Mac::GetMode
 * Entry: 00010e94
 * Naming: semantic
 */


/* IDirectSound3DBuffer_Mac::GetMode(unsigned long*) */

undefined8 __thiscall
IDirectSound3DBuffer_Mac::GetMode(IDirectSound3DBuffer_Mac *this,ulong *param_1)

{
  if (param_1 == (ulong *)0x0) {
    return 0xffffffff80070057;
  }
  *param_1 = *(ulong *)(this + 0x44);
  return 0;
}


