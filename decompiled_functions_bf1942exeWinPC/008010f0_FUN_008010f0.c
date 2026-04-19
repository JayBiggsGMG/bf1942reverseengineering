// Function: FUN_008010f0
// Address: 008010f0


int __fastcall FUN_008010f0(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x30) != 0) &&
     (*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30) >> 2 != 0)) {
    FUN_00800be0();
    iVar1 = *(int *)(param_1 + 0x40) + 1;
    *(undefined1 *)(param_1 + 8) = 1;
    *(undefined1 *)(param_1 + 9) = 0;
    *(int *)(param_1 + 0x40) = iVar1;
    return iVar1;
  }
  return 0;
}


