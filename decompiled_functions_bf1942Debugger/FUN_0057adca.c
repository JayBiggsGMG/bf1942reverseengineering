/*
 * Program: BF1942_r.exe
 * Function: FUN_0057adca
 * Entry: 0057adca
 * Naming: address-based
 */


undefined1
FUN_0057adca(undefined4 *param_1,undefined4 *param_2,float *param_3,undefined4 param_4,
            float *param_5,float *param_6,int *param_7,undefined4 param_8,float param_9)

{
  undefined4 uVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  float *pfVar8;
  undefined4 *puVar9;
  int in_ECX;
  undefined1 uVar10;
  float10 fVar11;
  undefined4 *local_50;
  undefined4 *local_4c;
  undefined1 local_44 [12];
  float local_38;
  float fStack_34;
  float fStack_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  int local_10;
  float local_c;
  undefined4 *local_8;
  
  thunk_FUN_0042dbc5(0,0);
  local_1c = param_5[1];
  local_20 = *param_5;
  local_38 = *param_6;
  fStack_34 = param_6[1];
  local_18 = param_5[2];
  fStack_30 = param_6[2];
  thunk_FUN_0042be2c();
  FUN_0057907a(0);
  local_38 = local_20;
  fStack_34 = local_1c;
  fStack_30 = local_18;
  (**(code **)(**(int **)(in_ECX + 0x10) + 0x34))(&local_38,param_6,in_ECX + 0x7c);
  local_38 = local_20;
  fStack_34 = local_1c;
  fStack_30 = local_18;
  (**(code **)(**(int **)(in_ECX + 8) + 0x34))(&local_38,param_6,in_ECX + 0x7c);
  iVar4 = FUN_00574c73();
  if (iVar4 == 0) {
    uVar10 = 0;
  }
  else {
    *param_1 = 0;
    local_20 = 0.0;
    local_1c = 0.0;
    local_38 = *param_6;
    fStack_34 = param_6[1];
    local_18 = 0.0;
    fStack_30 = param_6[2];
    thunk_FUN_0042be2c();
    thunk_FUN_0042a31f(0);
    for (iVar4 = *(int *)(in_ECX + 0x80); local_10 = iVar4, iVar4 != *(int *)(in_ECX + 0x84);
        iVar4 = iVar4 + 8) {
      param_5 = *(float **)(iVar4 + 4);
      thunk_FUN_0042dbc5(0,0);
      piVar6 = param_7;
      if ((param_7 == (int *)0x0) ||
         (uVar5 = (**(code **)(*param_7 + 4))(), (uVar5 & 0x2000000) == 0)) {
        FUN_0057b977(piVar6,param_8);
        puVar9 = local_50;
      }
      else {
        cVar3 = (**(code **)*piVar6)(param_5);
        puVar9 = local_50;
        if (cVar3 != '\0') {
          FUN_004e1030(&param_5);
          puVar9 = local_50;
        }
      }
      while (local_8 = puVar9, local_8 != local_4c) {
        pfVar8 = (float *)*local_8;
        param_5 = pfVar8;
        piVar6 = (int *)FUN_0057b8a4();
        if ((piVar6 != (int *)0x0) && (iVar4 = (**(code **)(*piVar6 + 8))(0xb54616fc), iVar4 != 0))
        {
          fVar11 = (float10)(**(code **)(*piVar6 + 0x20))();
          local_c = (float)fVar11;
          if (fVar11 < (float10)0.0 == (fVar11 == (float10)0.0)) {
            uVar7 = (**(code **)((int)*pfVar8 + 0x34))();
            pfVar8 = (float *)thunk_FUN_0046e4f4(local_44,uVar7);
            local_1c = pfVar8[1];
            local_20 = *pfVar8;
            local_18 = pfVar8[2];
            local_2c = local_38;
            fVar2 = local_20 * *param_6 + local_1c * param_6[1] + local_18 * param_6[2];
            local_28 = fStack_34 * fVar2;
            local_24 = fStack_30 * fVar2;
            fVar2 = (local_38 * fVar2 * local_38 * fVar2 + local_28 * local_28 + local_24 * local_24
                    ) / (local_c * local_c);
            if (fVar2 < 1.0) {
              local_c = ((1.0 - fVar2) * 0.75 + 0.25) * param_9;
              fVar11 = (float10)FUN_005687fa();
              if ((float10)local_c < fVar11) {
                *param_1 = param_5;
                puVar9 = (undefined4 *)(**(code **)((int)*param_5 + 0x34))();
                uVar7 = puVar9[2];
                uVar1 = puVar9[1];
                *param_2 = *puVar9;
                param_2[1] = uVar1;
                param_2[2] = uVar7;
                *param_3 = local_20;
                param_3[1] = local_1c;
                param_3[2] = local_18;
                *param_3 = -*param_3;
                param_3[1] = -param_3[1];
                param_3[2] = -param_3[2];
                thunk_FUN_0042be2c();
                fVar2 = *param_3;
                *param_3 = param_3[2] * -1.0;
                param_3[2] = fVar2;
                uVar10 = 1;
                goto LAB_0057b081;
              }
            }
          }
        }
        iVar4 = local_10;
        puVar9 = local_8 + 1;
      }
    }
    uVar10 = 0;
LAB_0057b081:
    thunk_FUN_0042cf41();
  }
  return uVar10;
}


