// Function: FUN_005b7e00
// Address: 005b7e00


void __thiscall FUN_005b7e00(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(param_1 + 0x3c);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)(param_1 + 0x310) = 1;
  *(undefined1 *)(param_1 + 0x312) = 1;
  return;
}


