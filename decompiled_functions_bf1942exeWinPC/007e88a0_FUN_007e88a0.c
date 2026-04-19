// Function: FUN_007e88a0
// Address: 007e88a0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_007e88a0(int param_1,undefined4 param_2)

{
  uint in_EAX;
  float10 fVar1;
  float fVar2;
  
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    fVar1 = (float10)(**(code **)(**(int **)(param_1 + 4) + 0x5c))(param_2);
    fVar1 = fVar1 + (float10)*(float *)(param_1 + 8);
    fVar2 = (float)fVar1;
    if (_DAT_008c41ac <= *(float *)(param_1 + 8)) {
      if ((_DAT_008c41ac < *(float *)(param_1 + 8)) && ((float10)*(float *)(param_1 + 0xc) < fVar1))
      {
        fVar2 = *(float *)(param_1 + 0xc);
      }
    }
    else if (fVar1 < (float10)*(float *)(param_1 + 0xc)) {
      fVar2 = *(float *)(param_1 + 0xc);
    }
    in_EAX = (**(code **)(**(int **)(param_1 + 4) + 0x4c))(param_2,fVar2);
  }
  return in_EAX & 0xffffff00;
}


