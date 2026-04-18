// Function: FUN_006779e0
// Address: 006779e0


undefined4 __thiscall FUN_006779e0(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    (**(code **)(**(int **)(param_1 + 0x30) + 0x18))();
  }
  if (param_4 == 0) {
    param_4 = *(uint *)(param_1 + 0x18);
  }
  if ((*(uint *)(param_1 + 0x24) & 5) == 0) {
    if ((*(uint *)(param_1 + 0x24) & 2) == 0) {
      return 1;
    }
    uVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x38))();
    uVar1 = param_4 + uVar3;
    uVar4 = (**(code **)(**(int **)(param_1 + 0x30) + 0x3c))();
    *(uint *)(param_1 + 0x14) = param_4 / *(uint *)(param_1 + 0x1c);
    if (param_4 <= uVar4) {
      piVar2 = *(int **)(param_1 + 0x2c);
      *(uint *)(param_1 + 0x18) = param_4;
      if (uVar4 < uVar1) {
        iVar5 = (**(code **)(*piVar2 + 0x2c))(piVar2,0,param_4,param_2,0x2000);
        if (-1 < iVar5) {
          *(undefined4 *)(param_1 + 4) = 0;
          *(int *)(param_1 + 8) = *(int *)(param_1 + 0x14) + -1;
          (**(code **)(**(int **)(param_1 + 0x30) + 0x40))(param_4);
          return 1;
        }
      }
      else {
        iVar5 = (**(code **)(*piVar2 + 0x2c))(piVar2,uVar3,param_4,param_2,0x1000);
        if (-1 < iVar5) {
          *(uint *)(param_1 + 4) = uVar3 / *(uint *)(param_1 + 0x1c);
          *(uint *)(param_1 + 8) = uVar1 / *(uint *)(param_1 + 0x1c) - 1;
          (**(code **)(**(int **)(param_1 + 0x30) + 0x40))(uVar1);
          return 1;
        }
      }
    }
  }
  else {
    iVar5 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x2c))
                      (*(int **)(param_1 + 0x2c),
                       *(int *)(param_1 + 0x1c) * *(int *)(param_1 + 4) + param_3,param_4,param_2,0)
    ;
    if (-1 < iVar5) {
      return 1;
    }
  }
  return 0;
}


