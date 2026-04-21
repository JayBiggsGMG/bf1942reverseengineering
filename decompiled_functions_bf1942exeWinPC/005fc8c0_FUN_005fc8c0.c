// Function: FUN_005fc8c0
// Address: 005fc8c0


void __thiscall FUN_005fc8c0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  for (; param_2 != param_3; param_2 = param_2 + 0x32) {
    if (param_1 != (undefined4 *)0x0) {
      puVar2 = param_2;
      puVar3 = param_1;
      for (iVar1 = 0x32; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    param_1 = param_1 + 0x32;
  }
  return;
}


