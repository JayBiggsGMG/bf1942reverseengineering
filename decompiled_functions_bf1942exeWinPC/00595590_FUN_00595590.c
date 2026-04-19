// Function: FUN_00595590
// Address: 00595590


void __thiscall
FUN_00595590(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,undefined1 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = param_2;
  param_1[2] = param_4;
  param_1[1] = param_3;
  puVar2 = param_1 + 3;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_5;
    param_5 = param_5 + 1;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)(param_1 + 9) = param_6;
  *(undefined1 *)((int)param_1 + 0x25) = 0;
  return;
}


