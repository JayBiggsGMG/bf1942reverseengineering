// Function: FUN_006563a0
// Address: 006563a0


float10 __thiscall FUN_006563a0(int param_1,ushort param_2,ushort param_3,ushort param_4)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar1 = (float10)*(byte *)(*(int *)(param_1 + 0x314) + (uint)param_4) +
          (float10)*(float *)(param_1 + 0x380);
  fVar2 = (float10)(int)(*(int *)(*(int *)(param_1 + 0x310) + 0x20) + (uint)param_2) -
          (float10)*(float *)(param_1 + 0x2fc);
  fVar3 = (float10)(int)(*(int *)(*(int *)(param_1 + 0x310) + 0x24) + (uint)param_3) -
          (float10)*(float *)(param_1 + 0x304);
  return (fVar1 * fVar1) / (fVar2 * fVar2 + fVar3 * fVar3);
}


