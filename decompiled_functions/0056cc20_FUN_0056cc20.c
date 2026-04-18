// Function: FUN_0056cc20
// Address: 0056cc20


void __thiscall FUN_0056cc20(int param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  
  fVar1 = *(float *)(param_1 + 0x10) - (float)param_2[3];
  fVar3 = *(float *)(param_1 + 0x14) - (float)param_2[4];
  fVar4 = *(float *)(param_1 + 0x18) - (float)param_2[5];
  fVar2 = (float)param_2[6] + *(float *)(param_1 + 0x4c);
  if (fVar3 * fVar3 + fVar4 * fVar4 + fVar1 * fVar1 <= fVar2 * fVar2) {
    while (*param_2 != 0) {
      FUN_0056cc20(*param_2);
      param_2 = (int *)param_2[1];
      fVar1 = *(float *)(param_1 + 0x10) - (float)param_2[3];
      fVar3 = *(float *)(param_1 + 0x14) - (float)param_2[4];
      fVar4 = *(float *)(param_1 + 0x18) - (float)param_2[5];
      fVar2 = (float)param_2[6] + *(float *)(param_1 + 0x4c);
      if (fVar2 * fVar2 < fVar3 * fVar3 + fVar4 * fVar4 + fVar1 * fVar1) {
        return;
      }
    }
    if ((*(undefined4 **)(param_1 + 0xc) != (undefined4 *)0x0) &&
       (cVar5 = (**(code **)**(undefined4 **)(param_1 + 0xc))(param_2[7]), cVar5 == '\0')) {
      return;
    }
    FUN_00748870(param_2 + 7);
  }
  return;
}


