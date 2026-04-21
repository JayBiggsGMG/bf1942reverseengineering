// Function: FUN_00502fd0
// Address: 00502fd0


void __thiscall FUN_00502fd0(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  float10 fVar6;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar1 = param_2[1];
  iVar2 = param_2[0x1c];
  if ((uVar1 & 0x200) == 0) {
    if ((uVar1 & 0x8000000) == 0) {
      piVar5 = *(int **)(param_1 + 0x14);
    }
    else {
      piVar5 = *(int **)(param_1 + 0x18);
    }
  }
  else if ((uVar1 & 0x8000000) == 0) {
    piVar5 = *(int **)(param_1 + 0x10);
  }
  else {
    piVar5 = *(int **)(param_1 + 8);
  }
  iVar3 = (**(code **)(*param_2 + 0x3c))();
  iVar4 = *piVar5;
  uStack_c = *(undefined4 *)(iVar3 + 0x30);
  uStack_8 = *(undefined4 *)(iVar3 + 0x34);
  uStack_4 = *(undefined4 *)(iVar3 + 0x38);
  fVar6 = (float10)(**(code **)(*param_2 + 0x44))();
  iVar4 = (**(code **)(iVar4 + 0x1c))(iVar2,&uStack_c,(float)fVar6);
  if (iVar4 != -1) {
    param_2[0x1c] = iVar4;
    return;
  }
  param_2[0x1c] = iVar2;
  return;
}


