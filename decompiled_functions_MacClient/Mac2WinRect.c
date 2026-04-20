/*
 * Program: Battlefield 1942
 * Function: Mac2WinRect
 * Entry: 00009fbc
 * Naming: semantic
 */


/* Mac2WinRect(Rect const&, tagRECT*) */

void Mac2WinRect(Rect *param_1,tagRECT *param_2)

{
  short sVar1;
  short sVar2;
  
  sVar1 = *(short *)(param_1 + 6);
  *(int *)param_2 = (int)*(short *)(param_1 + 2);
  sVar2 = *(short *)param_1;
  *(int *)(param_2 + 8) = (int)sVar1;
  sVar1 = *(short *)(param_1 + 4);
  *(int *)(param_2 + 4) = (int)sVar2;
  *(int *)(param_2 + 0xc) = (int)sVar1;
  return;
}


