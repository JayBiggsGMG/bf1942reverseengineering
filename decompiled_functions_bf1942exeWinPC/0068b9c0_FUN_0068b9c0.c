// Function: FUN_0068b9c0
// Address: 0068b9c0


void __fastcall FUN_0068b9c0(int param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  iVar3 = (**(code **)(*param_2 + 0x5c))();
  fVar1 = *(float *)(iVar3 + 0x34);
  fVar2 = *(float *)(iVar3 + 0x38);
  *(float *)(param_1 + 0x30) =
       (*(float *)(param_1 + 0x30) - *(float *)(iVar3 + 0x30)) + *(float *)(iVar3 + 0x30);
  *(float *)(param_1 + 0x34) = fVar1 + (*(float *)(param_1 + 0x34) - fVar1);
  *(float *)(param_1 + 0x38) = (*(float *)(param_1 + 0x38) - fVar2) + fVar2;
  return;
}


