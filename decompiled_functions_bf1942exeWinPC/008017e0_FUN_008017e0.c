// Function: FUN_008017e0
// Address: 008017e0


void __fastcall FUN_008017e0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[5];
  *(undefined1 *)(param_1 + 2) = 1;
  if ((*(int *)(iVar1 + 4) != 0) && (*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 2 != 0)) {
    if (*(int *)(iVar1 + 4) == 0) {
      *(undefined1 *)(iRamfffffffc + 0x14) = 1;
      return;
    }
    *(undefined1 *)
     (*(int *)(*(int *)(iVar1 + 4) + -4 + (*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 2) * 4) +
     0x14) = 1;
    return;
  }
  *param_1 = 1;
  return;
}


