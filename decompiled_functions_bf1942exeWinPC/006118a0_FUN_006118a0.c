// Function: FUN_006118a0
// Address: 006118a0


undefined4 * FUN_006118a0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar1 = param_1;
  for (iVar3 = param_2; iVar3 != 0; iVar3 = iVar3 + -1) {
    if (puVar1 != (undefined4 *)0x0) {
      puVar4 = param_3;
      puVar5 = puVar1;
      for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    puVar1 = puVar1 + 0x14;
  }
  return param_1 + param_2 * 0x14;
}


