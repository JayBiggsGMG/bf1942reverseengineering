// Function: FUN_00662260
// Address: 00662260


void __thiscall FUN_00662260(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  (**(code **)(**(int **)(param_1 + 0x3c) + 0x1c))(param_2,param_1 + 0x14,param_4);
  for (uVar3 = 0;
      (iVar2 = *(int *)(param_1 + 0x30), iVar2 != 0 &&
      (uVar3 < (uint)(*(int *)(param_1 + 0x34) - iVar2 >> 2))); uVar3 = uVar3 + 1) {
    iVar2 = (**(code **)(**(int **)(iVar2 + uVar3 * 4) + 0x28))();
    if (iVar2 == param_2) {
      piVar1 = *(int **)(*(int *)(param_1 + 0x30) + uVar3 * 4);
      *(int **)(param_1 + 0x3c) = piVar1;
      (**(code **)(*piVar1 + 8))();
    }
  }
  switch(param_2) {
  case 8:
  case 0x2e:
    FUN_00661ee0();
    return;
  case 0x30:
    FUN_006618b0();
    return;
  case 0x38:
    FUN_006617f0();
    return;
  case 0x52:
  case 0x72:
    *(bool *)(param_1 + 0x6c) = *(char *)(param_1 + 0x6c) == '\0';
  }
  return;
}


