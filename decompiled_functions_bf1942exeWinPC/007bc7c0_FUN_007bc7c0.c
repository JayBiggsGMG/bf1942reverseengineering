// Function: FUN_007bc7c0
// Address: 007bc7c0


void __thiscall FUN_007bc7c0(int param_1,int param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int local_3c;
  float *local_38;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  int local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_24 = param_3[2] + *param_3;
  local_20 = param_3[2] + param_3[1];
  local_2c = *param_3 - param_3[2];
  local_28 = param_3[1] - param_3[2];
  local_1c = param_1;
  local_18 = local_2c;
  local_14 = local_28;
  FUN_007bc320(&local_30,&param_3,&local_18,&local_3c,&local_2c,&local_24);
  local_10 = param_4[2] + *param_4;
  local_c = param_4[2] + param_4[1];
  local_24 = *param_4 - param_4[2];
  local_20 = param_4[1] - param_4[2];
  local_8 = local_24;
  local_4 = local_20;
  FUN_007bc320(&local_24,&local_38,&local_2c,&local_34,&local_8,&local_10);
  if ((((local_24 != local_30) || (local_38 != param_3)) || (local_2c != local_18)) ||
     (local_34 != local_3c)) {
    pfVar1 = param_3;
    fVar3 = local_30;
    fVar5 = local_18;
    if ((int)local_18 <= local_3c) {
      do {
        fVar4 = fVar3;
        if ((int)fVar3 <= (int)pfVar1) {
          do {
            iVar6 = *(int *)(param_1 + 0x24) +
                    (*(int *)(param_1 + 8) * (int)fVar5 + (int)fVar3) * 0xc;
            piVar2 = (int *)0x0;
            if (*(undefined4 **)(iVar6 + 4) != (undefined4 *)0x0) {
              piVar2 = (int *)**(undefined4 **)(iVar6 + 4);
            }
            for (; (piVar2 != *(int **)(iVar6 + 4) && (piVar2[2] != param_2));
                piVar2 = (int *)*piVar2) {
            }
            if (piVar2 != *(int **)(iVar6 + 4)) {
              *(int *)piVar2[1] = *piVar2;
              *(int *)(*piVar2 + 4) = piVar2[1];
              FUN_0045bb60(piVar2);
              *(int *)(iVar6 + 8) = *(int *)(iVar6 + 8) + -1;
            }
            fVar3 = (float)((int)fVar3 + 1);
            pfVar1 = param_3;
            fVar4 = local_30;
          } while ((int)fVar3 <= (int)param_3);
        }
        fVar5 = (float)((int)fVar5 + 1);
        fVar3 = fVar4;
      } while ((int)fVar5 <= local_3c);
    }
    param_3 = (float *)local_2c;
    if ((int)local_2c <= local_34) {
      do {
        fVar3 = local_24;
        if ((int)local_24 <= (int)local_38) {
          do {
            piVar2 = *(int **)(*(int *)(param_1 + 0x24) +
                               (*(int *)(param_1 + 8) * (int)param_3 + (int)fVar3) * 0xc + 4);
            if (piVar2 == (int *)0x0) {
              iVar6 = 0;
            }
            else {
              iVar6 = *piVar2;
            }
            local_18 = *(float *)(iVar6 + 4);
            piVar2 = (int *)FUN_0045baf0(0x10);
            if (piVar2 != (int *)0x0) {
              *piVar2 = iVar6;
              piVar2[1] = (int)local_18;
              piVar2[2] = param_2;
              piVar2[3] = (int)param_4;
            }
            FUN_0078bce0(1);
            *(int **)(iVar6 + 4) = piVar2;
            *(int **)piVar2[1] = piVar2;
            fVar3 = (float)((int)fVar3 + 1);
            param_1 = local_1c;
          } while ((int)fVar3 <= (int)local_38);
        }
        param_3 = (float *)((int)param_3 + 1);
      } while ((int)param_3 <= local_34);
    }
  }
  return;
}


