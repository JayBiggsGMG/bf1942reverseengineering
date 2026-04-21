// Function: FUN_007f59c0
// Address: 007f59c0


undefined4 __thiscall FUN_007f59c0(int *param_1,int *param_2)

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
  cVar2 = (**(code **)(*piVar3 + 0x3c))(&param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  if (unaff_EBX != 0) {
    iVar4 = FUN_007ecba0();
    *piVar1 = iVar4;
    if ((int *)param_1[1] != param_1) {
      param_1 = (int *)FUN_007f5880();
    }
    iVar4 = (**(code **)(*param_1 + 0x94))(iVar4,unaff_EBX);
    if ((undefined **)(uint)(iVar4 == 0) == &PTR_LAB_0091973c) {
      return 0;
    }
    *(undefined1 *)((int)&PTR_LAB_0091973c + *piVar1) = 0;
  }
  return 1;
}


