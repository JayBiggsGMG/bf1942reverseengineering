// Function: FUN_0064a0d0
// Address: 0064a0d0


void __thiscall FUN_0064a0d0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while (param_2 != param_3) {
    puVar1 = param_2 + 0xb;
    puVar3 = param_1;
    puVar4 = param_2;
    for (iVar2 = 0xb; param_2 = puVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}


