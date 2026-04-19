// Function: FUN_00595d60
// Address: 00595d60


void __thiscall
FUN_00595d60(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,undefined1 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = param_2;
  param_1[2] = param_4;
  param_1[1] = param_3;
  puVar2 = param_1 + 3;
  for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_5;
    param_5 = param_5 + 1;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)(param_1 + 8) = param_6;
  *(undefined1 *)((int)param_1 + 0x21) = 0;
  return;
}


