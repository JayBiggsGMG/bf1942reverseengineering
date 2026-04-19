// Function: FUN_004910e0
// Address: 004910e0


undefined4 __thiscall FUN_004910e0(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  cVar1 = (**(code **)(*param_2 + 0x1c))();
  if (cVar1 != '\0') {
    return 0;
  }
  iVar2 = (**(code **)(*param_2 + 8))(DAT_008dcbe8);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x50) != 0)) {
    piVar3 = (int *)FUN_00406840();
    if (piVar3 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar3 + 0x10))();
      if (piVar4 == param_2) {
        (**(code **)(*piVar3 + 0x24))(0);
      }
    }
  }
  iVar2 = param_2[0x1a];
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 0x158) != 0) {
      FUN_00498980(*(undefined2 *)(iVar2 + 4));
    }
    (**(code **)(*DAT_009a9390 + 0x20))(*(undefined2 *)(iVar2 + 4));
  }
  (**(code **)(*param_2 + 0x14))();
  return 1;
}


