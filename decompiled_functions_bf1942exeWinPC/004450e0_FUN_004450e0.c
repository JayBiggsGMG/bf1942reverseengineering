// Function: FUN_004450e0
// Address: 004450e0


void __fastcall FUN_004450e0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 800);
  *(undefined1 *)(param_1 + 0x738) = 0;
  *(undefined1 *)(param_1 + 0x8be) = 0;
  if (iVar1 != 0) {
    FUN_005bd610();
    FUN_0045bb60(iVar1);
    *(undefined4 *)(param_1 + 800) = 0;
  }
  return;
}


