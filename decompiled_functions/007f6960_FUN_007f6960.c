// Function: FUN_007f6960
// Address: 007f6960


undefined4 __thiscall FUN_007f6960(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = *(int **)(param_1 + 8);
  piVar3 = (int *)0x0;
  if (piVar5 != (int *)0x0) {
    while (piVar5 != param_3) {
      iVar4 = (**(code **)(*piVar5 + 0x18))();
      if ((iVar4 != 0) && (cVar2 = (**(code **)(*piVar5 + 0x34))(param_2,param_3), cVar2 != '\0')) {
        return 1;
      }
      piVar1 = piVar5 + 1;
      piVar3 = piVar5;
      piVar5 = (int *)*piVar1;
      if ((int *)*piVar1 == (int *)0x0) {
        return 0;
      }
    }
    if (piVar5 != (int *)0x0) {
      if (piVar3 == (int *)0x0) {
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(*(int *)(param_1 + 8) + 4);
      }
      else {
        piVar3[1] = piVar5[1];
      }
      piVar5[1] = 0;
      (**(code **)*piVar5)(1);
      return 1;
    }
  }
  return 0;
}


