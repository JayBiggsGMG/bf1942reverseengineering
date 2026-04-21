// Function: FUN_006b2920
// Address: 006b2920


void __thiscall FUN_006b2920(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int local_18 [6];
  
  piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 4) + 8);
  piVar3 = local_18;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = *piVar1;
    piVar1 = piVar1 + 1;
    piVar3 = piVar3 + 1;
  }
  if (param_2 == 0) {
    if (local_18[1] == 0) {
      piVar1 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(DAT_008c5794);
      (**(code **)(*piVar1 + 0x40))(local_18[3]);
    }
    else if (local_18[1] == 1) {
      piVar1 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(DAT_008c5794);
      (**(code **)(*piVar1 + 0x48))(local_18[3]);
    }
    else if (local_18[1] == 2) {
      piVar1 = (int *)(**(code **)(*DAT_0095f8d4 + 8))(DAT_008c5794);
      (**(code **)(*piVar1 + 0x50))(local_18[3]);
    }
  }
  FUN_006b21e0(local_18[0]);
  return;
}


