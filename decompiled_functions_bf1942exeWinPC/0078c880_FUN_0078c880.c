// Function: FUN_0078c880
// Address: 0078c880


void __thiscall FUN_0078c880(int param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x1c))();
  iVar1 = *(int *)(param_1 + 8);
  *param_2 = *(float *)(iVar2 + 0x30) * *(float *)(iVar1 + 0x80) +
             *(float *)(iVar1 + 0xa0) * *(float *)(iVar2 + 0x38) +
             *(float *)(iVar1 + 0x90) * *(float *)(iVar2 + 0x34) + *(float *)(iVar1 + 0xb0);
  param_2[1] = *(float *)(iVar1 + 0xa4) * *(float *)(iVar2 + 0x38) +
               *(float *)(iVar1 + 0x84) * *(float *)(iVar2 + 0x30) +
               *(float *)(iVar1 + 0x94) * *(float *)(iVar2 + 0x34) + *(float *)(iVar1 + 0xb4);
  param_2[2] = *(float *)(iVar1 + 0xa8) * *(float *)(iVar2 + 0x38) +
               *(float *)(iVar1 + 0x88) * *(float *)(iVar2 + 0x30) +
               *(float *)(iVar1 + 0x98) * *(float *)(iVar2 + 0x34) + *(float *)(iVar1 + 0xb8);
  return;
}


