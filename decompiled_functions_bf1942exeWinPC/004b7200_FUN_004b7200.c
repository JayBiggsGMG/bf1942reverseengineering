// Function: FUN_004b7200
// Address: 004b7200


undefined4 __thiscall FUN_004b7200(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = *(int *)(param_1 + 0x5c) + 1;
  *(int *)(param_1 + 0x5c) = iVar2;
  if (3 < iVar2) {
    *(undefined4 *)(param_1 + 0x5c) = 3;
  }
  iVar2 = *(int *)(param_1 + 0x5c);
  memmove((void *)(param_1 + 0x14),(void *)(param_1 + 0x2c),0x30);
  puVar3 = (undefined4 *)(param_1 + 0x14 + (iVar2 + -1) * 0x18);
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *param_2;
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  }
  return 1;
}


