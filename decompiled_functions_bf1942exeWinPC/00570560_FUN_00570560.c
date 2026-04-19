// Function: FUN_00570560
// Address: 00570560


void __thiscall FUN_00570560(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while (param_2 != param_3) {
    puVar1 = param_2 + 10;
    puVar3 = param_1;
    puVar4 = param_2;
    for (iVar2 = 10; param_2 = puVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}


