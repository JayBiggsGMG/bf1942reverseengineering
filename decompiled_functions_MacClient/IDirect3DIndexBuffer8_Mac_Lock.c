/*
 * Program: Battlefield 1942
 * Function: IDirect3DIndexBuffer8_Mac::Lock
 * Entry: 000209f0
 * Naming: semantic
 */


/* IDirect3DIndexBuffer8_Mac::Lock(unsigned int, unsigned int, unsigned char**, unsigned long) */

undefined8 IDirect3DIndexBuffer8_Mac::Lock(uint param_1,uint param_2,uchar **param_3,ulong param_4)

{
  *(uint *)param_4 = *(int *)(param_1 + 0x30) + param_2;
  return 0;
}


