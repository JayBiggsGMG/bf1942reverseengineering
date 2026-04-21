// Function: FUN_00580d30
// Address: 00580d30


void __thiscall FUN_00580d30(int param_1,int *param_2)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  float10 fVar4;
  
  *(undefined4 *)(param_1 + 0x38) = 0;
  fVar4 = (float10)FUN_004bb820();
  *(float *)(param_1 + 0x3c) = (float)fVar4;
  FUN_0057ba40(param_2);
  uVar3 = 0;
  iVar2 = (**(code **)(*param_2 + 0x30))();
  if (iVar2 != 1) {
    do {
      fVar4 = (float10)(**(code **)(*param_2 + 0x2c))(uVar3);
      iVar2 = *(int *)(param_1 + 0x2c);
      if ((iVar2 == 0) ||
         ((uint)(*(int *)(param_1 + 0x34) - iVar2 >> 2) <=
          (uint)(*(int *)(param_1 + 0x30) - iVar2 >> 2))) {
        FUN_00831640(*(undefined4 *)(param_1 + 0x30),1,&stack0x00000000);
      }
      else {
        pfVar1 = *(float **)(param_1 + 0x30);
        if (pfVar1 != (float *)0x0) {
          *pfVar1 = (float)fVar4;
        }
        *(float **)(param_1 + 0x30) = pfVar1 + 1;
      }
      uVar3 = uVar3 + 1;
      iVar2 = (**(code **)(*param_2 + 0x30))();
    } while (uVar3 < iVar2 - 1U);
  }
  return;
}


