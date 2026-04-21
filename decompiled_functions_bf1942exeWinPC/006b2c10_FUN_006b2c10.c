// Function: FUN_006b2c10
// Address: 006b2c10


int __thiscall FUN_006b2c10(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
  
  piVar2 = (int *)FUN_0045baf0(0x18);
  iVar4 = *(int *)(param_1 + 0x38) + 1;
  *(int *)(param_1 + 0x38) = iVar4;
  *piVar2 = iVar4;
  piVar2[1] = param_2;
  piVar2[2] = param_4;
  piVar2[3] = param_5;
  piVar2[4] = param_3;
  fVar5 = (float10)FUN_00581960();
  piVar2[5] = (int)(float)(fVar5 + (float10)param_6);
  iVar4 = *(int *)(param_1 + 0x10);
  iVar1 = *(int *)(iVar4 + 4);
  piVar3 = (int *)FUN_0045baf0(0xc);
  if (piVar3 != (int *)0x0) {
    *piVar3 = iVar4;
    piVar3[1] = iVar1;
    piVar3[2] = (int)piVar2;
  }
  FUN_0056e820(1);
  *(int **)(iVar4 + 4) = piVar3;
  *(int **)piVar3[1] = piVar3;
  if (param_2 == 0) {
    FUN_006b29f0(param_3);
  }
  FUN_006b2280(piVar2);
  *(undefined1 *)(param_1 + 8) = 1;
  return *piVar2;
}


