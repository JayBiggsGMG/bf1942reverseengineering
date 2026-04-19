// Function: FUN_0079a450
// Address: 0079a450


void FUN_0079a450(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  piVar2 = (int *)FUN_0045baf0(0x24);
  if (piVar2 != (int *)0x0) {
    piVar2[1] = iVar1;
    *piVar2 = param_1;
    FUN_007861c0(param_2);
    piVar2[5] = *(int *)(param_2 + 0xc);
    piVar2[6] = *(int *)(param_2 + 0x10);
    piVar2[7] = *(int *)(param_2 + 0x14);
    piVar2[8] = *(int *)(param_2 + 0x18);
  }
  FUN_00799e50(1);
  *(int **)(param_1 + 4) = piVar2;
  *(int **)piVar2[1] = piVar2;
  return;
}


