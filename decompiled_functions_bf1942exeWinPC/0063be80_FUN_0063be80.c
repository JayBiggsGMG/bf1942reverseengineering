// Function: FUN_0063be80
// Address: 0063be80


undefined4 __thiscall FUN_0063be80(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(*(int *)(param_1 + 0xc) + param_2 * 0x18);
  if ((char)piVar1[5] == '\0') {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x18) + 0x30))(piVar1[1],piVar1[2],piVar1[3]);
    if ((int *)*piVar1 == (int *)0x0) goto LAB_0063bee2;
    (**(code **)(*(int *)*piVar1 + 4))();
  }
  else {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x18) + 0x28))(piVar1[1],piVar1[2],piVar1[3]);
    if ((int *)*piVar1 == (int *)0x0) goto LAB_0063bee2;
    (**(code **)(*(int *)*piVar1 + 4))();
  }
  *piVar1 = 0;
LAB_0063bee2:
  *piVar1 = iVar2;
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
    return 0;
  }
  *(int *)(param_1 + 0x20) = param_2;
  FUN_0063be00();
  return 1;
}


