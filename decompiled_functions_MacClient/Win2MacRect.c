/*
 * Program: Battlefield 1942
 * Function: Win2MacRect
 * Entry: 00009f98
 * Naming: semantic
 */


/* Win2MacRect(tagRECT const&, Rect*) */

void Win2MacRect(tagRECT *param_1,Rect *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  *(short *)(param_2 + 2) = (short)*(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(short *)(param_2 + 6) = (short)uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  *(short *)param_2 = (short)uVar2;
  *(short *)(param_2 + 4) = (short)uVar1;
  return;
}


