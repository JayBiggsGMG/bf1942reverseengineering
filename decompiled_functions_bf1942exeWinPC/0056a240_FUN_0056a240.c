// Function: FUN_0056a240
// Address: 0056a240


void __thiscall FUN_0056a240(int param_1,int *param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  int *piStack_8;
  int *piStack_4;
  
  piVar1 = (int *)param_2[0x17];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*param_2 + 0x58))();
    iVar5 = (**(code **)(*piVar1 + 0x10))();
    if (iVar5 == 0) {
      (**(code **)(*piVar1 + 0xc))(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
      return;
    }
    iVar5 = (**(code **)(**(int **)(param_1 + 0x20) + 0x5c))();
    fStack_18 = *(float *)(iVar5 + 0x30);
    fStack_14 = *(float *)(iVar5 + 0x34);
    fStack_10 = *(float *)(iVar5 + 0x38);
    iVar5 = (**(code **)(*param_2 + 0x3c))();
    fVar2 = fStack_18 - *(float *)(iVar5 + 0x30);
    fVar3 = fStack_14 - *(float *)(iVar5 + 0x34);
    fVar4 = fStack_10 - *(float *)(iVar5 + 0x38);
    fStack_c = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar4 * fVar4);
    piStack_8 = param_2;
    piStack_4 = piVar1;
    FUN_0056a1d0(&fStack_18,&fStack_c);
  }
  return;
}


