// Function: FUN_007f5a60
// Address: 007f5a60


undefined4 __thiscall FUN_007f5a60(int *param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int unaff_EBX;
  
  piVar1 = param_2;
  FUN_007ecce0();
  *piVar1 = 0;
  piVar3 = param_1;
  if ((int *)param_1[1] != param_1) {
    piVar3 = (int *)FUN_007f5880();
  }
  cVar2 = (**(code **)(*piVar3 + 0x3c))(&param_2,&PTR_LAB_0091973c);
  if (cVar2 == '\0') {
    return 0;
  }
  if (unaff_EBX != 0) {
    iVar4 = FUN_007eccd0();
    *piVar1 = iVar4;
    if ((int *)param_1[1] != param_1) {
      param_1 = (int *)FUN_007f5880();
    }
    iVar4 = (**(code **)(*param_1 + 0x94))(iVar4,unaff_EBX * 2);
    if (iVar4 != unaff_EBX * 2) {
      return 0;
    }
    *(undefined2 *)(unaff_EBX * 2 + *piVar1) = 0;
  }
  return 1;
}


