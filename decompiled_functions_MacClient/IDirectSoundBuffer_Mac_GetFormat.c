/*
 * Program: Battlefield 1942
 * Function: IDirectSoundBuffer_Mac::GetFormat
 * Entry: 00013998
 * Naming: semantic
 */


/* IDirectSoundBuffer_Mac::GetFormat(tWAVEFORMATEX*, unsigned long, unsigned long*) */

undefined8 IDirectSoundBuffer_Mac::GetFormat(tWAVEFORMATEX *param_1,ulong param_2,ulong *param_3)

{
  if (param_3 != (ulong *)0x12) {
    return 0xffffffff80070057;
  }
  if (param_2 == 0) {
    return 0xffffffff80070057;
  }
  *(undefined2 *)param_2 = *(undefined2 *)(param_1 + 0x7e);
  *(undefined2 *)(param_2 + 2) = *(undefined2 *)(param_1 + 0x80);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x82);
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 0x86);
  *(undefined2 *)(param_2 + 0xc) = *(undefined2 *)(param_1 + 0x8a);
  *(undefined2 *)(param_2 + 0xe) = *(undefined2 *)(param_1 + 0x8c);
  *(undefined2 *)(param_2 + 0x10) = *(undefined2 *)(param_1 + 0x8e);
  return 0;
}


