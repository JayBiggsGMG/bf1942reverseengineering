// Function: FUN_0054ee50
// Address: 0054ee50


void __thiscall FUN_0054ee50(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while (param_2 != param_3) {
    puVar1 = param_2 + 0x16;
    puVar3 = param_1;
    puVar4 = param_2;
    for (iVar2 = 0x16; param_2 = puVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}


