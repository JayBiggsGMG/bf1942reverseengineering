// Function: FUN_007b4020
// Address: 007b4020


void __fastcall FUN_007b4020(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    *(undefined4 *)(param_1 + iVar1 * 4) = 0;
    *(undefined4 *)(param_1 + 0x14 + iVar1 * 4) = 0x3f800000;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 5);
  return;
}


