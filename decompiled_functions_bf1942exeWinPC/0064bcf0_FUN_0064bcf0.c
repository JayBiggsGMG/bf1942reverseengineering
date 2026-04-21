// Function: FUN_0064bcf0
// Address: 0064bcf0


void __thiscall FUN_0064bcf0(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x24) = *param_2;
  *(undefined4 *)(param_1 + 0x28) = param_2[1];
  *(undefined4 *)(param_1 + 0x2c) = param_2[2];
  if (iVar1 != *(int *)(param_1 + 0x38)) {
    do {
      FUN_0067cf10();
      iVar1 = iVar1 + 4;
    } while (iVar1 != *(int *)(param_1 + 0x38));
  }
  return;
}


