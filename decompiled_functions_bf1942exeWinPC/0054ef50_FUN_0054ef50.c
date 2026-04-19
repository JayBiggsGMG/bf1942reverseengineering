// Function: FUN_0054ef50
// Address: 0054ef50


void __thiscall FUN_0054ef50(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  for (; param_2 != param_3; param_2 = (undefined4 *)((int)param_2 + 0x1f)) {
    if (param_1 != (undefined4 *)0x0) {
      puVar2 = param_2;
      puVar3 = param_1;
      for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      *(undefined2 *)puVar3 = *(undefined2 *)puVar2;
      *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)puVar2 + 2);
    }
    param_1 = (undefined4 *)((int)param_1 + 0x1f);
  }
  return;
}


