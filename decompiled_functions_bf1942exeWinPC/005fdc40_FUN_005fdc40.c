// Function: FUN_005fdc40
// Address: 005fdc40


void __fastcall FUN_005fdc40(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x94);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + -4);
    if (-1 < iVar2 + -1) {
      do {
        FUN_005fdc40();
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    FUN_0045bb60(iVar1 + -4);
  }
  if (*(int *)(param_1 + 0x9c) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x9c));
  }
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  return;
}


