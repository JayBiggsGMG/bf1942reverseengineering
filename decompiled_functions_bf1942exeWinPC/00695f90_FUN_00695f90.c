// Function: FUN_00695f90
// Address: 00695f90


undefined4 __fastcall FUN_00695f90(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x98) != '\0') {
    iVar1 = FUN_006956d0(0,2);
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x99) = 1;
      return 1;
    }
  }
  return 0;
}


