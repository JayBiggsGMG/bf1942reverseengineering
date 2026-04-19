// Function: FUN_006695b0
// Address: 006695b0


void __fastcall FUN_006695b0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 != 0) {
    FUN_00692d70();
    FUN_0045bb60(iVar1);
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    FUN_00692d70();
    FUN_0045bb60(iVar1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 0x58));
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  FUN_007f9b20();
  return;
}


