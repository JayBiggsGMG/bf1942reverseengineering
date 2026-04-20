/*
 * Program: BF1942_r.exe
 * Function: FUN_006a2801
 * Entry: 006a2801
 * Naming: address-based
 */


void FUN_006a2801(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,undefined4 param_8)

{
  float *pfVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  int in_ECX;
  int iVar6;
  undefined4 *puVar7;
  float10 fVar8;
  undefined4 local_9c [18];
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  int local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  uint local_c;
  float local_8;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    thunk_FUN_0042be2c();
    local_1c = -param_2;
    local_2c = param_1;
    local_18 = -param_3;
    local_28 = param_2;
    local_14 = -param_1;
    local_24 = param_3;
    FUN_005db077(&local_1c);
    thunk_FUN_0042be2c();
    local_38 = param_1;
    local_34 = param_2;
    local_30 = param_3;
    FUN_005db077(&local_2c);
    thunk_FUN_0042be2c();
    cVar3 = (**(code **)(**(int **)(in_ECX + 0xc) + 0xc))(&local_20,0,0);
    if (cVar3 != '\0') {
      uVar4 = *(uint *)(in_ECX + 4);
      local_c = 0;
      if (uVar4 != 0) {
        param_3 = 0.0;
        do {
          fVar2 = (float)(int)local_c;
          if ((int)local_c < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          local_8 = (float)(int)(uVar4 - 1);
          if ((int)(uVar4 - 1) < 0) {
            local_8 = local_8 + 4.2949673e+09;
          }
          local_8 = (fVar2 * 6.283184) / local_8;
          fVar8 = (float10)thunk_FUN_0049a05d(local_8);
          local_10 = (float)(fVar8 * (float10)param_7);
          fVar8 = (float10)FUN_00568715(local_8);
          fVar8 = fVar8 * (float10)param_7;
          local_c = local_c + 1;
          local_4c = local_34 * local_10;
          pfVar1 = (float *)((int)param_3 + local_20);
          local_48 = local_30 * local_10;
          local_54 = (float)((float10)local_24 * fVar8);
          local_1c = (float)((float10)local_2c * fVar8 + (float10)param_4);
          local_18 = (float)((float10)param_5 + (float10)local_28 * fVar8);
          local_14 = param_6 + local_54;
          local_44 = local_1c + local_38 * local_10;
          local_40 = local_18 + local_4c;
          local_3c = local_14 + local_48;
          *pfVar1 = local_44;
          pfVar1[1] = local_40;
          pfVar1[2] = local_3c;
          *(undefined4 *)((int)param_3 + 0xc + local_20) = param_8;
          uVar4 = *(uint *)(in_ECX + 4);
          param_3 = (float)((int)param_3 + 0x10);
        } while (local_c < uVar4);
      }
      (**(code **)(**(int **)(in_ECX + 0xc) + 0x10))(1);
    }
    FUN_00695cfb();
    puVar5 = (undefined4 *)thunk_FUN_0041d2fd();
    puVar7 = local_9c;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    }
    thunk_FUN_0049d498();
    thunk_FUN_0049eae5(0,0);
    thunk_FUN_0049eae5(2,0);
    thunk_FUN_0049de86();
    thunk_FUN_0049dd3a();
    FUN_0063e9db();
    (**(code **)(*DAT_00c549c4 + 0x78))(*(undefined4 *)(in_ECX + 0xc),0);
    (**(code **)(*DAT_00c549c4 + 0x84))(3,0,0);
    FUN_00695daa();
  }
  return;
}


