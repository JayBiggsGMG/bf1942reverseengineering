// Function: FUN_00597460
// Address: 00597460


undefined4 * FUN_00597460(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_1;
  for (iVar2 = param_2; iVar2 != 0; iVar2 = iVar2 + -1) {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_3;
      puVar1[1] = param_3[1];
    }
    puVar1 = puVar1 + 2;
  }
  return param_1 + param_2 * 2;
}


