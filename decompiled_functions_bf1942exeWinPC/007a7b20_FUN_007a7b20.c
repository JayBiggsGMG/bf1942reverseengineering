// Function: FUN_007a7b20
// Address: 007a7b20


int __thiscall FUN_007a7b20(int param_1,int *param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  cVar2 = (**(code **)(*param_2 + 100))();
  if (cVar2 != '\0') {
    iVar3 = (**(code **)(*param_2 + 0x5c))();
    return iVar3;
  }
  cVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 4))(param_2);
  if (cVar2 != '\0') {
    iVar3 = (**(code **)(*param_2 + 0x5c))();
    if (iVar3 != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0xc);
      iVar3 = (**(code **)(*param_2 + 0x5c))();
      *(undefined4 *)(iVar3 + 4) = uVar1;
    }
    iVar3 = (**(code **)**(undefined4 **)(param_1 + 0xc))(param_2);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = param_1;
      iVar4 = (**(code **)(*param_2 + 0x5c))();
      if (iVar4 != 0) {
        iVar4 = (**(code **)(*param_2 + 0x5c))();
        if (iVar4 != iVar3) {
          iVar4 = (**(code **)(*param_2 + 0x5c))();
          *(int *)(iVar4 + 4) = param_1;
        }
      }
    }
    return iVar3;
  }
  iVar3 = (**(code **)(*param_2 + 0x5c))();
  if (iVar3 != 0) {
    piVar5 = (int *)(**(code **)(*param_2 + 0x5c))();
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))(1);
    }
    (**(code **)(*param_2 + 0x60))(0);
  }
  return 0;
}


