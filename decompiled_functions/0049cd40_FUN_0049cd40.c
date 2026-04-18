// Function: FUN_0049cd40
// Address: 0049cd40


uint __thiscall FUN_0049cd40(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint in_EAX;
  int iVar3;
  undefined4 *puVar4;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    return in_EAX & 0xffffff00;
  }
  iVar1 = *(int *)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 0x14);
  puVar4 = (undefined4 *)((iVar1 % iVar2) * 0xd0 + *(int *)(param_1 + 0x20));
  for (iVar3 = 0x34; iVar3 != 0; iVar3 = iVar3 + -1) {
    *param_2 = *puVar4;
    puVar4 = puVar4 + 1;
    param_2 = param_2 + 1;
  }
  return CONCAT31((int3)((uint)(iVar1 / iVar2) >> 8),1);
}


