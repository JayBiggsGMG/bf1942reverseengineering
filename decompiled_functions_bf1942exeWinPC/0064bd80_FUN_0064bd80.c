// Function: FUN_0064bd80
// Address: 0064bd80


void __thiscall FUN_0064bd80(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x8c) = *param_2;
  *(undefined4 *)(param_1 + 0x90) = param_2[1];
  *(undefined4 *)(param_1 + 0x94) = param_2[2];
  if (iVar1 != *(int *)(param_1 + 0x38)) {
    do {
      FUN_0067d160();
      iVar1 = iVar1 + 4;
    } while (iVar1 != *(int *)(param_1 + 0x38));
  }
  return;
}


