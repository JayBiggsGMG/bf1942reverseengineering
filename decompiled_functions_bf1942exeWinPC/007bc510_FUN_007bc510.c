// Function: FUN_007bc510
// Address: 007bc510


void __thiscall FUN_007bc510(int param_1,int param_2,float *param_3)

{
  int iVar1;
  int *piVar2;
  float fVar3;
  int local_20;
  int local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_10 = param_3[2] + *param_3;
  local_c = param_3[2] + param_3[1];
  local_18 = *param_3 - param_3[2];
  local_14 = param_3[1] - param_3[2];
  local_8 = local_18;
  local_4 = local_14;
  FUN_007bc320(&local_18,&param_3,&local_1c,&local_20,&local_8,&local_10);
  if (local_1c <= local_20) {
    do {
      fVar3 = local_18;
      if ((int)local_18 <= (int)param_3) {
        do {
          iVar1 = *(int *)(param_1 + 0x24) + (*(int *)(param_1 + 8) * local_1c + (int)fVar3) * 0xc;
          piVar2 = (int *)0x0;
          if (*(undefined4 **)(iVar1 + 4) != (undefined4 *)0x0) {
            piVar2 = (int *)**(undefined4 **)(iVar1 + 4);
          }
          for (; (piVar2 != *(int **)(iVar1 + 4) && (piVar2[2] != param_2)); piVar2 = (int *)*piVar2
              ) {
          }
          if (piVar2 != *(int **)(iVar1 + 4)) {
            *(int *)piVar2[1] = *piVar2;
            *(int *)(*piVar2 + 4) = piVar2[1];
            FUN_0045bb60(piVar2);
            *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + -1;
          }
          fVar3 = (float)((int)fVar3 + 1);
        } while ((int)fVar3 <= (int)param_3);
      }
      local_1c = local_1c + 1;
    } while (local_1c <= local_20);
  }
  return;
}


