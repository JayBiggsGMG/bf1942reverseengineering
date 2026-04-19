// Function: FUN_005fd1e0
// Address: 005fd1e0


undefined4 * FUN_005fd1e0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar2 = param_1;
  for (iVar3 = param_2; iVar3 != 0; iVar3 = iVar3 + -1) {
    if (puVar2 != (undefined4 *)0x0) {
      puVar4 = param_3;
      puVar5 = puVar2;
      for (iVar1 = 0x32; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    puVar2 = puVar2 + 0x32;
  }
  return param_1 + param_2 * 0x32;
}


