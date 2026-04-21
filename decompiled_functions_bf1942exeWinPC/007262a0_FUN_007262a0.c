// Function: FUN_007262a0
// Address: 007262a0


void FUN_007262a0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    iVar1 = *(int *)(param_1 + 4);
    piVar2 = (int *)FUN_0045baf0(0xc);
    if (piVar2 != (int *)0x0) {
      *piVar2 = param_1;
      piVar2[1] = iVar1;
      *(undefined1 *)(piVar2 + 2) = *(undefined1 *)(param_2 + 2);
    }
    FUN_00726160(1);
    *(int **)(param_1 + 4) = piVar2;
    *(int **)piVar2[1] = piVar2;
  }
  return;
}


