/*
 * Program: BF1942_r.exe
 * Function: FUN_005c72c6
 * Entry: 005c72c6
 * Naming: address-based
 */


void FUN_005c72c6(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  while (param_1 != param_2) {
    param_3 = (undefined4 *)((int)param_3 + -0x1f);
    param_2 = (undefined4 *)((int)param_2 + -0x1f);
    puVar2 = param_2;
    puVar3 = param_3;
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    *(undefined2 *)puVar3 = *(undefined2 *)puVar2;
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)puVar2 + 2);
  }
  *in_ECX = param_3;
  return;
}


