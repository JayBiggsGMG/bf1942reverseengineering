// Function: FUN_00735f40
// Address: 00735f40


undefined4 __thiscall FUN_00735f40(int param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *unaff_retaddr;
  
  iVar2 = FUN_00797350(param_3);
  if (iVar2 == -1) {
    *param_2 = 0xffffffff;
    return 0;
  }
  piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0xe0) + 0x18))(iVar2);
  piVar1 = *(int **)(param_1 + 0xb0 + param_3 * 4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))(piVar3);
  }
  uVar4 = (**(code **)(*piVar3 + 0xa8))();
  *unaff_retaddr = uVar4;
  return 1;
}


