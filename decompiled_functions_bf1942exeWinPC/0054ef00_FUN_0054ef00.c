// Function: FUN_0054ef00
// Address: 0054ef00


void __thiscall
FUN_0054ef00(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_2 == param_3) {
    *param_1 = param_4;
    return;
  }
  do {
    param_3 = (undefined4 *)((int)param_3 + -0x1f);
    param_4 = (undefined4 *)((int)param_4 + -0x1f);
    puVar2 = param_3;
    puVar3 = param_4;
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    *(undefined2 *)puVar3 = *(undefined2 *)puVar2;
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)puVar2 + 2);
  } while (param_3 != param_2);
  *param_1 = param_4;
  return;
}


